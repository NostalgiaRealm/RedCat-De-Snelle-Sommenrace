
/* ==== FUN_0044e380 @ 0044e380 ==== 
 * signature: undefined __thiscall FUN_0044e380(void * this, undefined4 * param_1)
 * body: 0044e380-0044e3fd
 */

void __thiscall FUN_0044e380(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0044e400((int)this);
  puVar3 = param_1;
  puVar4 = (undefined4 *)((int)this + 0x21c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar5 = 1;
  piVar1 = (int *)FUN_0044e430(0x505848);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,uVar5,param_1);
  if (iVar2 != 0) {
    FUN_004599b0(iVar2);
    FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
  }
  return;
}


