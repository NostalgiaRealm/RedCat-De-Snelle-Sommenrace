
/* ==== FUN_0045462a @ 0045462a ==== 
 * signature: undefined4 __cdecl FUN_0045462a(byte param_1, uint param_2, byte param_3)
 * body: 0045462a-0045465a
 */

undefined4 __cdecl FUN_0045462a(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0047dc20 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00475412 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


