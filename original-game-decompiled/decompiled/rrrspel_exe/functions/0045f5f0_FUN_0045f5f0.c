
/* ==== FUN_0045f5f0 @ 0045f5f0 ==== 
 * signature: undefined __fastcall FUN_0045f5f0(int param_1)
 * body: 0045f5f0-0045f672
 */

void __fastcall FUN_0045f5f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_00452b40(param_1);
  puVar3 = (undefined4 *)(param_1 + 0x19c);
  for (iVar2 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar2 != 0;
      iVar2 = iVar2 + -1) {
    *puVar3 = *(undefined4 *)register0x00000010;
    puVar3 = puVar3 + 1;
  }
  iVar2 = param_1 + 0x19c;
  uVar4 = 3;
  piVar1 = (int *)FUN_00452b70(0x50d1c0);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,uVar4,iVar2);
  if (iVar2 != 0) {
    FUN_0045e410(iVar2);
    FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
  }
  return;
}


