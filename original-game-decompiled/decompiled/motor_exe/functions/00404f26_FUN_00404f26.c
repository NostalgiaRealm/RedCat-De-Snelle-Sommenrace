
/* ==== FUN_00404f26 @ 00404f26 ==== 
 * signature: undefined4 __cdecl FUN_00404f26(byte param_1, uint param_2, byte param_3)
 * body: 00404f26-00404f56
 */

undefined4 __cdecl FUN_00404f26(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00408160 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004077e2 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


