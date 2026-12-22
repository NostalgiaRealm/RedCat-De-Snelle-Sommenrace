
/* ==== FUN_0045a236 @ 0045a236 ==== 
 * signature: int __cdecl FUN_0045a236(int param_1, uint param_2, int param_3, int param_4)
 * body: 0045a236-0045a387
 */

int __cdecl FUN_0045a236(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  uint uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int local_8;
  
  iVar1 = FUN_00459e4b();
  uVar9 = 1;
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045d0c0(pvVar2,uVar9);
  uVar9 = 0x45a287;
  uVar7 = param_2;
  iVar5 = param_4;
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045a86e(pvVar2,uVar7,iVar5);
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    puVar3 = (undefined4 *)FUN_00456a30(&DAT_0050d540,local_8 + param_1);
    puVar6 = (undefined4 *)&stack0xffffffcc;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar5 = local_8;
    pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
    FUN_0045d1b0(pvVar2,iVar5,in_stack_ffffffcc,in_stack_ffffffd0,uVar9);
  }
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    uVar8 = *(undefined2 *)(param_3 + local_8 * 2);
    iVar5 = local_8;
    pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
    FUN_0045d110(pvVar2,iVar5,uVar8);
  }
  piVar4 = (int *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045c257(piVar4);
  pcVar10 = s_static_mesh_0049e910;
  iVar5 = FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0046199f((void *)(iVar5 + 0xa8),(uint *)pcVar10);
  return iVar1;
}


