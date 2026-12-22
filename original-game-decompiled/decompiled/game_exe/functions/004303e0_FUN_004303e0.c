
/* ==== FUN_004303e0 @ 004303e0 ==== 
 * signature: undefined __fastcall FUN_004303e0(int param_1)
 * body: 004303e0-0043043c
 */

void __fastcall FUN_004303e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  (**(code **)(**(int **)(param_1 + 0x54) + 0xc))(*(int **)(param_1 + 0x54),param_1);
  piVar1 = *(int **)(*(int *)(*DAT_00505b70 + unaff_ESI * 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(param_1 + 0x50));
  if (iVar2 != 0) {
    FUN_004599b0(iVar2);
    FUN_004611f0(s__s__d____error_setting_material_a_0048ea20);
  }
  return;
}


