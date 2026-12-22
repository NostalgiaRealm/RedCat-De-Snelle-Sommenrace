
/* ==== FUN_00420230 @ 00420230 ==== 
 * signature: void * __thiscall FUN_00420230(void * this, void * param_1, void * param_2)
 * body: 00420230-0042027b
 */

void * __thiscall FUN_00420230(void *this,void *param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = param_1;
  pvVar1 = (void *)FUN_004201c0((int)this);
  pvVar2 = FUN_004205e0(param_2,pvVar1,pvVar2);
  pvVar1 = (void *)FUN_004201c0((int)this);
  FUN_00420280(pvVar2,pvVar1);
  *(void **)((int)this + 8) = pvVar2;
  return param_1;
}


