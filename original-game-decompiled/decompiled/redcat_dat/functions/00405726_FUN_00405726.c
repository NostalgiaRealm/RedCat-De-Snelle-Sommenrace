
/* ==== FUN_00405726 @ 00405726 ==== 
 * signature: undefined4 __cdecl FUN_00405726(byte param_1, uint param_2, byte param_3)
 * body: 00405726-00405756
 */

undefined4 __cdecl FUN_00405726(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00408f40 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004088f2 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


