
/* ==== FUN_00403540 @ 00403540 ==== 
 * signature: undefined4 __cdecl FUN_00403540(int param_1, int param_2, int param_3)
 * body: 00403540-004036bd
 */

undefined4 __cdecl FUN_00403540(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_3;
  iVar2 = param_2;
  iVar1 = param_1;
  FUN_00461040(s_Cop__d__object__d___checking_tar_00480a98);
  iVar3 = iVar3 * 0xb0;
  FUN_004028b0(*(int *)(DAT_004de6c8 + 0x18 + iVar3),*(int *)(DAT_004de6c8 + 0x20 + iVar3),&param_3,
               &param_1);
  FUN_00461040(s_Target_side___d__lane__d__00480ac4);
  FUN_00461040(s_Cop_side___d__00480ae0);
  if (*(int *)(DAT_004de6c8 + 0x28 + iVar1 * 0xb0) != param_3) {
    FUN_00461040(s_Ghost__00480af0);
    return 1;
  }
  FUN_00461040(s__>_Side_OK__00480af8);
  FUN_00461040(s_Cop_max_lanes___d__00480b08);
  FUN_00461040(s__>_Lane_OK__00480b1c);
  FUN_00461040(s_Cop_max_speed___f__00480b2c);
  FUN_00461040(s_Target_speed___f__00480b40);
  if (*(float *)(DAT_004a06c0 + 0x14 + iVar2 * 0x20) * 1.1 < *(float *)(DAT_004de6c8 + 0x84 + iVar3)
     ) {
    FUN_00461040(s_Speeding__00480b54);
    return 1;
  }
  FUN_00461040(s__>_Speed_OK__00480b60);
  FUN_00461040(s_No_violation__00480b70);
  return 0;
}


