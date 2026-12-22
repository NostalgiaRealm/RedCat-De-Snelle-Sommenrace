
/* ==== FUN_004132a5 @ 004132a5 ==== 
 * signature: undefined4 __cdecl FUN_004132a5(int param_1)
 * body: 004132a5-00413333
 */

undefined4 __cdecl FUN_004132a5(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  DAT_00434bec = param_1;
  DAT_0043d820 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0043d820 == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    for (local_8 = 0; local_8 < param_1; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_0043d820 + local_8 * 0xc + 8) = 0;
      *(undefined4 *)((int)DAT_0043d820 + local_8 * 0xc + 4) = 0;
      *(undefined4 *)((int)DAT_0043d820 + local_8 * 0xc) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


