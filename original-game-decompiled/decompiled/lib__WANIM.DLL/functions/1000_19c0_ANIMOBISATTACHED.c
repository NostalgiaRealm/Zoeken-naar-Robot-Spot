
/* ==== ANIMOBISATTACHED @ 1000:19c0 ==== 
 * signature: bool __stdcall16far ANIMOBISATTACHED(int param_1)
 * body: 1000:19c0-1000:19d7
 */

bool __stdcall16far ANIMOBISATTACHED(int param_1)

{
  return (bool)('\x01' - (*(int *)(param_1 + 6) == 0));
}


