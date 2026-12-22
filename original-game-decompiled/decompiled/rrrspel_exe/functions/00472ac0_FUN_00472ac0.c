
/* ==== FUN_00472ac0 @ 00472ac0 ==== 
 * signature: int __cdecl FUN_00472ac0(uint param_1, int param_2)
 * body: 00472ac0-00472b03
 */

int __cdecl FUN_00472ac0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00472b10(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_00478650(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}


