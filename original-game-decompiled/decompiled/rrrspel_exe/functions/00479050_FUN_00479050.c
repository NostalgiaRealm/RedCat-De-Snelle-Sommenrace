
/* ==== FUN_00479050 @ 00479050 ==== 
 * signature: undefined4 __cdecl FUN_00479050(uint param_1, uint param_2, byte param_3)
 * body: 00479050-00479089
 */

undefined4 __cdecl FUN_00479050(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0051d738 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004a71da + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


