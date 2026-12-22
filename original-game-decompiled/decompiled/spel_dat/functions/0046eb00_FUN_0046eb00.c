
/* ==== FUN_0046eb00 @ 0046eb00 ==== 
 * signature: undefined __cdecl FUN_0046eb00(float param_1, int param_2, int * param_3)
 * body: 0046eb00-0046ec8b
 */

void __cdecl FUN_0046eb00(float param_1,int param_2,int *param_3)

{
  uint unaff_EDI;
  
  if (*param_3 == 1) {
    DAT_0050b560 = 1;
    if (*(int *)((int)param_1 + 0x48) == 0) {
      if (*(int *)(param_2 + 0x48) == 0) {
        FUN_00483730((byte *)s__s__d____Two_rails_cannot_collid_004c1dbc);
      }
      DAT_0050b564 = 0;
      DAT_0050b568 = *(undefined4 *)(param_2 + 0x40);
      DAT_0050b56c = 0;
      DAT_0050b570 = param_3[1];
      DAT_0050b574 = param_3[2];
      DAT_0050b578 = param_3[3];
      FUN_00470aa0(&DAT_0050b57c,param_3[8],param_1,
                   *(int *)((int)param_1 + 0x44) - *(int *)(param_2 + 0x44),unaff_EDI);
      return;
    }
    if (*(int *)(param_2 + 0x48) == 0) {
      DAT_0050b564 = 0;
      DAT_0050b568 = *(undefined4 *)((int)param_1 + 0x40);
      DAT_0050b56c = 0;
      DAT_0050b570 = param_3[1];
      DAT_0050b574 = param_3[2];
      DAT_0050b578 = param_3[3];
      FUN_00470aa0(&DAT_0050b57c,param_3[8],param_1,0,unaff_EDI);
      DAT_0050b57c = -DAT_0050b57c;
      DAT_0050b580 = -DAT_0050b580;
      DAT_0050b584 = -DAT_0050b584;
      return;
    }
    DAT_0050b564 = 1;
    DAT_0050b568 = *(undefined4 *)(param_2 + 0x40);
    DAT_0050b56c = *(undefined4 *)((int)param_1 + 0x40);
    DAT_0050b570 = param_3[1];
    DAT_0050b574 = param_3[2];
    DAT_0050b578 = param_3[3];
    FUN_00470aa0(&DAT_0050b57c,param_3[8],param_1,
                 *(int *)((int)param_1 + 0x44) - *(int *)(param_2 + 0x44),unaff_EDI);
  }
  return;
}


