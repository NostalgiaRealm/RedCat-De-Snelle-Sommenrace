
/* ==== FUN_0044d160 @ 0044d160 ==== 
 * signature: undefined __cdecl FUN_0044d160(int param_1, int param_2, int * param_3)
 * body: 0044d160-0044d2d3
 */

void __cdecl FUN_0044d160(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  
  if (*param_3 == 1) {
    DAT_004e7eb0 = 1;
    if (*(int *)(param_1 + 0x48) == 0) {
      if (*(int *)(param_2 + 0x48) == 0) {
        FUN_00465b80(s__s__d____Two_rails_cannot_collid_0049c368);
      }
      DAT_004e7eb4 = 0;
      DAT_004e7eb8 = *(undefined4 *)(param_2 + 0x40);
      DAT_004e7ebc = 0;
      DAT_004e7ec0 = param_3[1];
      DAT_004e7ec4 = param_3[2];
      DAT_004e7ec8 = param_3[3];
      uVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_2 + 0x44);
    }
    else {
      if (*(int *)(param_2 + 0x48) == 0) {
        DAT_004e7eb4 = 0;
        DAT_004e7eb8 = *(undefined4 *)(param_1 + 0x40);
        DAT_004e7ebc = 0;
        DAT_004e7ec0 = param_3[1];
        DAT_004e7ec4 = param_3[2];
        DAT_004e7ec8 = param_3[3];
        FUN_0044f0f0(&DAT_004e7ecc,param_3[8],param_1,0);
        DAT_004e7ecc = -DAT_004e7ecc;
        DAT_004e7ed0 = -DAT_004e7ed0;
        DAT_004e7ed4 = -DAT_004e7ed4;
        return;
      }
      DAT_004e7eb4 = 1;
      DAT_004e7eb8 = *(undefined4 *)(param_2 + 0x40);
      DAT_004e7ebc = *(undefined4 *)(param_1 + 0x40);
      DAT_004e7ec0 = param_3[1];
      DAT_004e7ec4 = param_3[2];
      DAT_004e7ec8 = param_3[3];
      uVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_2 + 0x44);
    }
    FUN_0044f0f0(&DAT_004e7ecc,param_3[8],param_1,uVar1);
  }
  return;
}


