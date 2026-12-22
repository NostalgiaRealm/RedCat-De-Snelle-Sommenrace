
/* ==== FUN_00435b70 @ 00435b70 ==== 
 * signature: undefined __thiscall FUN_00435b70(void * this, int * param_1)
 * body: 00435b70-00435bc5
 */

void __thiscall FUN_00435b70(void *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x48))
                    (param_1,(int)this + 0xc,(int)this + 0x20,(int)this + 0x1c,0);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_creating_effect_<_004915c0);
  }
  *(undefined4 *)this = 1;
  if (*(int *)((int)this + 4) == -1) {
    *(undefined4 *)((int)this + 4) = 1;
  }
  return;
}


