
/* ==== FUN_0046151a @ 0046151a ==== 
 * signature: undefined __fastcall FUN_0046151a(int param_1)
 * body: 0046151a-004615a6
 */

void __fastcall FUN_0046151a(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_14 = *(undefined4 *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 8);
  local_c = *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
  local_8 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))
                    (*(undefined4 *)(param_1 + 0x2c),1,&local_14,1);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d___D3DError_Clearing_z_buff_004a01f0);
  }
  return;
}


