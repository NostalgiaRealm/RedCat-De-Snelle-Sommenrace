
/* ==== FUN_0042af90 @ 0042af90 ==== 
 * signature: undefined __cdecl FUN_0042af90(int param_1, undefined4 param_2, byte * param_3, int param_4, int param_5)
 * body: 0042af90-0042b19b
 */

void __cdecl FUN_0042af90(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  LONG LVar3;
  LONG LVar4;
  tagRECT tStack_1c;
  int iStack_4;
  
  iVar2 = param_1 * 0x1c;
  if (((*(int *)(iVar2 + 0x18 + DAT_004736a0) == 0) || (param_1 < 0)) || (DAT_0047369c < param_1)) {
    FUN_00423d00((byte *)s__s__d_____draw_control_text__con_00466488);
  }
  GetClientRect(*(HWND *)(iVar2 + 0x18 + DAT_004736a0),(LPRECT)&stack0xfffffff4);
  GetWindowRect(*(HWND *)(iVar2 + 0x18 + DAT_004736a0),&tStack_1c);
  if (*(int *)(param_4 + 0x90) == 0) {
    FUN_00423d00((byte *)s__s__d_____draw_control_text__try_004664d8);
  }
  iVar2 = FUN_00425430();
  FUN_00425440(param_4);
  if (param_5 == 0) {
    iStack_4 = iStack_4 + 1;
    unaff_retaddr = unaff_retaddr + 1;
  }
  else {
    if (param_5 == 1) {
      tStack_1c.top = tStack_1c.top + unaff_retaddr / 2;
      iVar1 = FUN_00426060();
      tStack_1c.top = tStack_1c.top - iVar1 / 2;
      tStack_1c.left = tStack_1c.left + 8;
      goto LAB_0042b17f;
    }
    if (param_5 == 2) {
      tStack_1c.top = tStack_1c.top + unaff_retaddr / 2;
      iVar1 = FUN_00426060();
      tStack_1c.top = tStack_1c.top - iVar1 / 2;
      tStack_1c.left = tStack_1c.left + iStack_4;
      iVar1 = FUN_00425fa0((char *)param_3);
      tStack_1c.left = tStack_1c.left + (-8 - iVar1 / 2);
      goto LAB_0042b17f;
    }
  }
  tStack_1c.left = tStack_1c.left + iStack_4 / 2;
  tStack_1c.top = tStack_1c.top + unaff_retaddr / 2;
  iVar1 = FUN_00425fa0((char *)param_3);
  tStack_1c.left = tStack_1c.left - iVar1 / 2;
  iVar1 = FUN_00426060();
  tStack_1c.top = tStack_1c.top - iVar1 / 2;
LAB_0042b17f:
  LVar3 = tStack_1c.left;
  LVar4 = tStack_1c.top;
  iVar1 = FUN_0042add0();
  FUN_004257c0(iVar1,LVar3,LVar4,param_3);
  FUN_00425440(iVar2);
  return;
}


