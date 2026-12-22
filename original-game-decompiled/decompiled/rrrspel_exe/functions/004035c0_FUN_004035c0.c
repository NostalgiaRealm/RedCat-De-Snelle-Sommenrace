
/* ==== FUN_004035c0 @ 004035c0 ==== 
 * signature: undefined4 __cdecl FUN_004035c0(int param_1, int param_2, int param_3)
 * body: 004035c0-0040373d
 */

undefined4 __cdecl FUN_004035c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_3;
  iVar2 = param_2;
  iVar1 = param_1;
  FUN_004659d0(s_Cop__d__object__d___checking_tar_00487b28);
  iVar3 = iVar3 * 0xb0;
  FUN_00402920(*(int *)(DAT_004e6030 + 0x18 + iVar3),*(int *)(DAT_004e6030 + 0x20 + iVar3),&param_3,
               &param_1);
  FUN_004659d0(s_Target_side___d__lane__d__00487b54);
  FUN_004659d0(s_Cop_side___d__00487b70);
  if (*(int *)(DAT_004e6030 + 0x28 + iVar1 * 0xb0) != param_3) {
    FUN_004659d0(s_Ghost__00487b80);
    return 1;
  }
  FUN_004659d0(s__>_Side_OK__00487b88);
  FUN_004659d0(s_Cop_max_lanes___d__00487b98);
  FUN_004659d0(s__>_Lane_OK__00487bac);
  FUN_004659d0(s_Cop_max_speed___f__00487bbc);
  FUN_004659d0(s_Target_speed___f__00487bd0);
  if (*(float *)(DAT_004a7e00 + 0x14 + iVar2 * 0x20) * 1.1 < *(float *)(DAT_004e6030 + 0x84 + iVar3)
     ) {
    FUN_004659d0(s_Speeding__00487be4);
    return 1;
  }
  FUN_004659d0(s__>_Speed_OK__00487bf0);
  FUN_004659d0(s_No_violation__00487c00);
  return 0;
}


