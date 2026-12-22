
/* ==== FUN_004037c0 @ 004037c0 ==== 
 * signature: int __cdecl FUN_004037c0(uint param_1, int param_2)
 * body: 004037c0-00403803
 */

int __cdecl FUN_004037c0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00403810(param_1);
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
      iVar1 = FUN_004044d0(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}


