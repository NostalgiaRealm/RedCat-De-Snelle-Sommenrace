
/* ==== FUN_00443960 @ 00443960 ==== 
 * signature: undefined __fastcall FUN_00443960(VARIANTARG * param_1)
 * body: 00443960-00443977
 */

void __fastcall FUN_00443960(VARIANTARG *param_1)

{
  HRESULT HVar1;
  
  HVar1 = VariantClear(param_1);
  if (HVar1 < 0) {
    (param_1->n1).n2.vt = 10;
    *(HRESULT *)((int)&param_1->n1 + 8) = HVar1;
  }
  return;
}


