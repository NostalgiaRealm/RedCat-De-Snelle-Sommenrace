
/* ==== FUN_00431639 @ 00431639 ==== 
 * signature: undefined __fastcall FUN_00431639(undefined4 param_1, char param_2, undefined4 param_3, int param_4)
 * body: 00431639-0043163b
 */

void __fastcall FUN_00431639(undefined4 param_1,char param_2,undefined4 param_3,int param_4)

{
  char *in_EAX;
  int iVar1;
  int *piVar2;
  char *unaff_ESI;
  byte in_CF;
  int unaff_retaddr;
  
  iRam15aa0043 = iRam15aa0043 + 0x162b0043 + (uint)in_CF;
  *unaff_ESI = *unaff_ESI + param_2;
  *in_EAX = *in_EAX + (char)in_EAX;
  if (-1 < unaff_retaddr) {
    iVar1 = FUN_0042b480();
    if (unaff_retaddr <= iVar1) goto LAB_004316a8;
  }
  FUN_00423d00((byte *)s__s__d_____set_togglebutton_toggl_00468570);
LAB_004316a8:
  iVar1 = FUN_0042b4f0(unaff_retaddr);
  if (iVar1 != 2) {
    FUN_00423d00((byte *)s__s__d_____get_togglebutton_toggl_004684bc);
  }
  piVar2 = (int *)FUN_0042b780(unaff_retaddr);
  if (*(int *)(DAT_00473560 + *piVar2 * 0xc) / 2 < param_4) {
    FUN_00423d00((byte *)s__s__d_____set_togglebutton_toggl_00468524);
  }
  *(int *)((int)piVar2 + 0xd) = param_4;
  return;
}


