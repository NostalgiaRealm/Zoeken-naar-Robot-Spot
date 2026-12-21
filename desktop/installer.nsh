; Picked up by electron-builder from buildResources (desktop/). Overrides only the "is the game running?" check.
; The stock check asks PowerShell (Get-CimInstance). Under Wine, powershell.exe is a stub that exits 0 for every
; command, so the installer always believed the game was running and quit without installing (1.2.1, wine-11.23).
; Under Wine the installer now takes electron-builder's own tasklist/taskkill fallback; on Windows nothing changes.
!include "getProcessInfo.nsh"
Var pid

!macro customCheckAppRunning
  ; IS_POWERSHELL_AVAILABLE declares $IsPowerShellAvailable at compile time; under Wine it is just not run.
  !insertmacro IS_POWERSHELL_AVAILABLE_SKIP_ON_WINE
  !insertmacro _CHECK_APP_RUNNING
!macroend

!macro IS_POWERSHELL_AVAILABLE_SKIP_ON_WINE
  System::Call 'kernel32::GetModuleHandle(t "ntdll.dll") p .r0'
  System::Call 'kernel32::GetProcAddress(p r0, m "wine_get_version") p .r1'
  ${if} $1 == 0
    !insertmacro IS_POWERSHELL_AVAILABLE
  ${else}
    StrCpy $IsPowerShellAvailable 1
  ${endIf}
!macroend
