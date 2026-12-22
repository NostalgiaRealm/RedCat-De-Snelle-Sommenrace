
/* ==== FUN_0043378e @ 0043378e ==== 
 * signature: undefined4 __cdecl FUN_0043378e(int param_1)
 * body: 0043378e-00433860
 */

undefined4 __cdecl FUN_0043378e(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (DAT_0047cb38 != 0) {
    FUN_0043375f();
  }
  DAT_0047cb14 = LocalAlloc(0x40,param_1 * 0x18);
  if (DAT_0047cb14 == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    DAT_0047cb18 = param_1;
    for (local_8 = 0; local_8 < DAT_0047cb18; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_0047cb14 + local_8 * 0x18 + 8) = 0;
      *(undefined4 *)((int)DAT_0047cb14 + local_8 * 0x18 + 0xc) = 0;
      *(undefined4 *)((int)DAT_0047cb14 + local_8 * 0x18 + 0x10) = 0;
      *(int *)((int)DAT_0047cb14 + local_8 * 0x18 + 0x14) = local_8;
      *(undefined4 *)((int)DAT_0047cb14 + local_8 * 0x18 + 4) = 0;
    }
    DAT_0047cb38 = 0;
    uVar1 = 0;
  }
  return uVar1;
}


