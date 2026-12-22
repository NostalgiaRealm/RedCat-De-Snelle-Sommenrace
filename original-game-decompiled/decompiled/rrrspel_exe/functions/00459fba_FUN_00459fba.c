
/* ==== FUN_00459fba @ 00459fba ==== 
 * signature: int __cdecl FUN_00459fba(int param_1, uint param_2, int param_3, int param_4)
 * body: 00459fba-0045a0f1
 */

int __cdecl FUN_00459fba(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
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
  uVar9 = 0x45a005;
  uVar7 = param_2;
  iVar4 = param_4;
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045a86e(pvVar2,uVar7,iVar4);
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    puVar5 = (undefined4 *)(param_1 + local_8 * 0x20);
    puVar6 = (undefined4 *)&stack0xffffffcc;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar4 = local_8;
    pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
    FUN_0045d1b0(pvVar2,iVar4,in_stack_ffffffcc,in_stack_ffffffd0,uVar9);
  }
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    uVar8 = *(undefined2 *)(param_3 + local_8 * 2);
    iVar4 = local_8;
    pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
    FUN_0045d110(pvVar2,iVar4,uVar8);
  }
  piVar3 = (int *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045c257(piVar3);
  pcVar10 = s_static_mesh_0049e868;
  iVar4 = FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0046199f((void *)(iVar4 + 0xa8),(uint *)pcVar10);
  return iVar1;
}


