
/* ==== FUN_00421b80 @ 00421b80 ==== 
 * signature: undefined __cdecl FUN_00421b80(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00421b80-00421c70
 */

void __cdecl FUN_00421b80(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_004611f0(s__draw_2d_item__illegal_info_inde_00489a78);
  }
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004611f0(s__draw_2d_item__illegal_focus_00489a9c);
  }
  iVar3 = (param_2 + (uint)(DAT_004d57d0 == 0) * 0x54) * 0xc;
  iVar1 = *(int *)(&DAT_00488fd0 + iVar3);
  iVar2 = *(int *)(&DAT_00488fd8 + iVar3);
  iVar3 = *(int *)(&DAT_00488fd4 + iVar3) + param_5;
  if ((DAT_004d57cc == 1) && (DAT_004d57d0 != 0)) {
    iVar3 = iVar3 + 0x140;
  }
  if (*(int *)(DAT_0050b03c + iVar1 * 0xc) <= param_3) {
    FUN_004611f0(s__draw_2d_item__Frame__d__is_not_i_00489abc);
  }
  iVar1 = *(int *)(*(int *)(DAT_0050b03c + 8 + iVar1 * 0xc) + 4 + param_3 * 8);
  if (param_4 != 0) {
    FUN_004655c0(param_1,iVar1,iVar3,iVar2 + param_6,1);
    return;
  }
  FUN_004655c0(param_1,iVar1,iVar3,iVar2 + param_6,3);
  return;
}


