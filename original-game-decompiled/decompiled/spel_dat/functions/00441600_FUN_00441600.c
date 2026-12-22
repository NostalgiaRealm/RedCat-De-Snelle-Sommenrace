
/* ==== FUN_00441600 @ 00441600 ==== 
 * signature: undefined __fastcall FUN_00441600(int * param_1)
 * body: 00441600-00441635
 */

void __fastcall FUN_00441600(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_0048f970(*(LPVOID *)(*param_1 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    FUN_0048f970((LPVOID)*param_1);
  }
  return;
}


