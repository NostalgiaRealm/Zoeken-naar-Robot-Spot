
/* ==== FUN_1020_0000 @ 1020:0000 ==== 
 * signature: undefined __stdcall16far FUN_1020_0000(int param_1, undefined2 param_2)
 * body: 1020:0000-1020:0018
 */

void __stdcall16far FUN_1020_0000(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
                    /* Segment:    5
                       Offset:     00038a00
                       Length:     c4a0
                       Min Alloc:  c4a0
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar1 = FUN_1000_4d1e(param_1,param_2);
  FUN_1010_81b2((int)(undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  return;
}


