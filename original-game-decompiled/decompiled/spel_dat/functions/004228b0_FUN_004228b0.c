
/* ==== FUN_004228b0 @ 004228b0 ==== 
 * signature: undefined __cdecl FUN_004228b0(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, int param_6, int param_7)
 * body: 004228b0-004229a0
 */

void __cdecl
FUN_004228b0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint unaff_retaddr;
  
  if ((param_2 < 0) || (0x54 < param_2)) {
    FUN_00483730((byte *)s__draw_2d_item__illegal_info_inde_004aec50);
  }
  if ((param_2 < 1) || (2 < param_2)) {
    FUN_00483730((byte *)s__draw_2d_item__illegal_focus_004aec74);
  }
  iVar3 = (param_2 + (uint)(DAT_0050018a == 0) * 0x54) * 0xc;
  iVar1 = *(int *)(&DAT_004ae1a8 + iVar3);
  iVar2 = *(int *)(&DAT_004ae1b0 + iVar3);
  iVar3 = *(int *)(&DAT_004ae1ac + iVar3) + param_6;
  if ((DAT_00500186 == 1) && (DAT_0050018a != 0)) {
    iVar3 = iVar3 + 0x140;
  }
  if (*(int *)(iVar1 * 0xc + DAT_005360cc) <= param_4) {
    FUN_00483730((byte *)s__draw_2d_item__Frame__d__is_not_i_004aec94);
  }
  iVar1 = *(int *)(*(int *)(iVar1 * 0xc + 8 + DAT_005360cc) + 4 + param_4 * 8);
  if (param_6 != 0) {
    FUN_00488000(param_3,iVar1,iVar3,iVar2 + param_7,1,unaff_retaddr);
    return;
  }
  FUN_00488000(param_3,iVar1,iVar3,iVar2 + param_7,3,unaff_retaddr);
  return;
}


