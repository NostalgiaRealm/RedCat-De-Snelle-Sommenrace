
/* ==== FUN_004397c5 @ 004397c5 ==== 
 * signature: undefined4 __cdecl FUN_004397c5(int param_1)
 * body: 004397c5-00439853
 */

undefined4 __cdecl FUN_004397c5(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  DAT_00471738 = param_1;
  DAT_0047cf30 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0047cf30 == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    for (local_8 = 0; local_8 < param_1; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_0047cf30 + local_8 * 0xc + 8) = 0;
      *(undefined4 *)((int)DAT_0047cf30 + local_8 * 0xc + 4) = 0;
      *(undefined4 *)((int)DAT_0047cf30 + local_8 * 0xc) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


