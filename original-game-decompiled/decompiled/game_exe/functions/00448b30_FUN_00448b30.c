
/* ==== FUN_00448b30 @ 00448b30 ==== 
 * signature: undefined __cdecl FUN_00448b30(int param_1, int param_2, int * param_3)
 * body: 00448b30-00448ca3
 */

void __cdecl FUN_00448b30(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  
  if (*param_3 == 1) {
    DAT_004e0558 = 1;
    if (*(int *)(param_1 + 0x48) == 0) {
      if (*(int *)(param_2 + 0x48) == 0) {
        FUN_004611f0(s__s__d____Two_rails_cannot_collid_00494d50);
      }
      DAT_004e055c = 0;
      DAT_004e0560 = *(undefined4 *)(param_2 + 0x40);
      DAT_004e0564 = 0;
      DAT_004e0568 = param_3[1];
      DAT_004e056c = param_3[2];
      DAT_004e0570 = param_3[3];
      uVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_2 + 0x44);
    }
    else {
      if (*(int *)(param_2 + 0x48) == 0) {
        DAT_004e055c = 0;
        DAT_004e0560 = *(undefined4 *)(param_1 + 0x40);
        DAT_004e0564 = 0;
        DAT_004e0568 = param_3[1];
        DAT_004e056c = param_3[2];
        DAT_004e0570 = param_3[3];
        FUN_0044a9b0(&DAT_004e0574,param_3[8],param_1,0);
        DAT_004e0574 = -DAT_004e0574;
        DAT_004e0578 = -DAT_004e0578;
        DAT_004e057c = -DAT_004e057c;
        return;
      }
      DAT_004e055c = 1;
      DAT_004e0560 = *(undefined4 *)(param_2 + 0x40);
      DAT_004e0564 = *(undefined4 *)(param_1 + 0x40);
      DAT_004e0568 = param_3[1];
      DAT_004e056c = param_3[2];
      DAT_004e0570 = param_3[3];
      uVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_2 + 0x44);
    }
    FUN_0044a9b0(&DAT_004e0574,param_3[8],param_1,uVar1);
  }
  return;
}


