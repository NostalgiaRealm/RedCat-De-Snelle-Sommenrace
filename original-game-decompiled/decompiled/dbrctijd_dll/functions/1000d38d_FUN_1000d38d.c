
/* ==== FUN_1000d38d @ 1000d38d ==== 
 * signature: VARIANTARG * __thiscall FUN_1000d38d(void * this, VARIANTARG * param_1)
 * body: 1000d38d-1000d3ac
 */

VARIANTARG * __thiscall FUN_1000d38d(void *this,VARIANTARG *param_1)

{
  HRESULT HVar1;
  
  FUN_1000d3ef(this);
  HVar1 = VariantCopy(this,param_1);
  FUN_1000d36e(HVar1);
  return this;
}


