
/* ==== FUN_004556e6 @ 004556e6 ==== 
 * signature: int __cdecl FUN_004556e6(int param_1, uint param_2, int param_3, int param_4)
 * body: 004556e6-00455837
 */

int __cdecl FUN_004556e6(int param_1,uint param_2,int param_3,int param_4)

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
  
  iVar1 = FUN_004552fb();
  uVar9 = 1;
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_004585d0(pvVar2,uVar9);
  uVar9 = 0x455737;
  uVar7 = param_2;
  iVar5 = param_4;
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_00455d1e(pvVar2,uVar7,iVar5);
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    puVar3 = (undefined4 *)FUN_00452260(&DAT_00505bc8,local_8 + param_1);
    puVar6 = (undefined4 *)&stack0xffffffcc;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar5 = local_8;
    pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
    FUN_004586c0(pvVar2,iVar5,in_stack_ffffffcc,in_stack_ffffffd0,uVar9);
  }
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    uVar8 = *(undefined2 *)(param_3 + local_8 * 2);
    iVar5 = local_8;
    pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
    FUN_00458620(pvVar2,iVar5,uVar8);
  }
  piVar4 = (int *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_00457707(piVar4);
  pcVar10 = s_static_mesh_00497258;
  iVar5 = FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_0045d01f((void *)(iVar5 + 0xa8),(uint *)pcVar10);
  return iVar1;
}


