
/* ==== FUN_0040bd16 @ 0040bd16 ==== 
 * signature: undefined4 __cdecl FUN_0040bd16(int param_1)
 * body: 0040bd16-0040bdc1
 */

undefined4 __cdecl FUN_0040bd16(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_00431b34 = param_1;
    DAT_0043d6b0 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_0043d6b0 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      for (local_8 = 0; local_8 < DAT_00431b34; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20) = 0;
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x18) = 4;
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_0043d6b8 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


