
/* ==== FUN_00403fed @ 00403fed ==== 
 * signature: undefined __register FUN_00403fed(VARIANTARG * param_1, int param_2)
 * body: 00403fed-00403fef
 */

void FUN_00403fed(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403d28(*(LPCSTR *)(param_2 + 8));
  FUN_00403dbc(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


