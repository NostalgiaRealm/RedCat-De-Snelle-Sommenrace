
/* ==== FUN_00439710 @ 00439710 ==== 
 * signature: undefined __thiscall FUN_00439710(void * this, int * param_1)
 * body: 00439710-00439765
 */

void __thiscall FUN_00439710(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x48))
                    (param_1,(int)this + 0xc,(int)this + 0x20,(int)this + 0x1c,0);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_creating_effect_<_00498b10);
  }
  *(undefined4 *)this = 1;
  if (*(int *)((int)this + 4) == -1) {
    *(undefined4 *)((int)this + 4) = 1;
  }
  return;
}


