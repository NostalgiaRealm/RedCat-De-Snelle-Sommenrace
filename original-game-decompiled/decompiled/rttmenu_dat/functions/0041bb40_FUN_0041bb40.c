
/* ==== FUN_0041bb40 @ 0041bb40 ==== 
 * signature: int __fastcall FUN_0041bb40(VARIANTARG * param_1)
 * body: 0041bb40-0041bb71
 */

int __fastcall FUN_0041bb40(VARIANTARG *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041b2f0(param_1);
  if (iVar1 < 0) {
    (param_1->n1).n2.vt = 10;
    *(int *)((int)&param_1->n1 + 8) = iVar1;
  }
  return iVar1;
}


