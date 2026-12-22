
/* ==== FUN_004555a2 @ 004555a2 ==== 
 * signature: int __cdecl FUN_004555a2(int param_1, uint param_2, int param_3, int param_4)
 * body: 004555a2-004556e5
 */

int __cdecl FUN_004555a2(int param_1,uint param_2,int param_3,int param_4)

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
  
  iVar1 = FUN_004552fb();
  uVar9 = 2;
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_004585d0(pvVar2,uVar9);
  uVar9 = 0x4555ed;
  uVar7 = param_2;
  iVar4 = param_4;
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_00455d1e(pvVar2,uVar7,iVar4);
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    puVar5 = (undefined4 *)(param_1 + local_8 * 0x20);
    puVar6 = (undefined4 *)&stack0xffffffcc;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar4 = local_8;
    pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
    FUN_00458820(pvVar2,iVar4,in_stack_ffffffcc,in_stack_ffffffd0,uVar9);
  }
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    uVar8 = *(undefined2 *)(param_3 + local_8 * 2);
    iVar4 = local_8;
    pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
    FUN_00458620(pvVar2,iVar4,uVar8);
  }
  piVar3 = (int *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_00457707(piVar3);
  pcVar10 = s_static_mesh_00497204;
  iVar4 = FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_0045d01f((void *)(iVar4 + 0xa8),(uint *)pcVar10);
  return iVar1;
}


