
/* ==== FUN_0044e5e0 @ 0044e5e0 ==== 
 * signature: undefined __fastcall FUN_0044e5e0(int param_1)
 * body: 0044e5e0-0044e662
 */

void __fastcall FUN_0044e5e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_0044e400(param_1);
  puVar3 = (undefined4 *)(param_1 + 0x21c);
  for (iVar2 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar2 != 0;
      iVar2 = iVar2 + -1) {
    *puVar3 = *(undefined4 *)register0x00000010;
    puVar3 = puVar3 + 1;
  }
  iVar2 = param_1 + 0x21c;
  uVar4 = 1;
  piVar1 = (int *)FUN_0044e430(0x505848);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,uVar4,iVar2);
  if (iVar2 != 0) {
    FUN_004599b0(iVar2);
    FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
  }
  return;
}


