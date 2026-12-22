
/* ==== FUN_00452ac0 @ 00452ac0 ==== 
 * signature: undefined __thiscall FUN_00452ac0(void * this, undefined4 * param_1)
 * body: 00452ac0-00452b3d
 */

void __thiscall FUN_00452ac0(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_00452b40((int)this);
  puVar3 = param_1;
  puVar4 = (undefined4 *)((int)this + 0x21c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  uVar5 = 1;
  piVar1 = (int *)FUN_00452b70(0x50d1c0);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,uVar5,param_1);
  if (iVar2 != 0) {
    FUN_0045e410(iVar2);
    FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
  }
  return;
}


