
/* ==== FUN_004220a0 @ 004220a0 ==== 
 * signature: undefined __cdecl FUN_004220a0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 004220a0-00422190
 */

void __cdecl FUN_004220a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_00465b80(s__draw_2d_item__illegal_info_inde_00490b48);
  }
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_00465b80(s__draw_2d_item__illegal_focus_00490b6c);
  }
  iVar3 = (param_2 + (uint)(DAT_004dcf08 == 0) * 0x54) * 0xc;
  iVar1 = *(int *)(&DAT_004900a0 + iVar3);
  iVar2 = *(int *)(&DAT_004900a8 + iVar3);
  iVar3 = *(int *)(&DAT_004900a4 + iVar3) + param_5;
  if ((DAT_004dcf04 == 1) && (DAT_004dcf08 != 0)) {
    iVar3 = iVar3 + 0x140;
  }
  if (*(int *)(DAT_005129b4 + iVar1 * 0xc) <= param_3) {
    FUN_00465b80(s__draw_2d_item__Frame__d__is_not_i_00490b8c);
  }
  iVar1 = *(int *)(*(int *)(DAT_005129b4 + 8 + iVar1 * 0xc) + 4 + param_3 * 8);
  if (param_4 != 0) {
    FUN_00469f50(param_1,iVar1,iVar3,iVar2 + param_6,1);
    return;
  }
  FUN_00469f50(param_1,iVar1,iVar3,iVar2 + param_6,3);
  return;
}


