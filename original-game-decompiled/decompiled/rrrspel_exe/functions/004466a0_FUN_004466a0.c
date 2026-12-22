
/* ==== FUN_004466a0 @ 004466a0 ==== 
 * signature: undefined __cdecl FUN_004466a0(int param_1)
 * body: 004466a0-00446712
 */

void __cdecl FUN_004466a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0xb0;
  if ((*(int *)(DAT_004e6030 + 0x18 + iVar1) == -1) || (*(int *)(DAT_004e6030 + 0x1c + iVar1) == -1)
     ) {
    FUN_00465b80(s__rceng_add_object_in_waypoint_ob_0049b720);
  }
  if (*(int *)(DAT_004e6030 + 4 + iVar1) == 0) {
    iVar2 = *(int *)(DAT_004e6030 + 0x28 + iVar1);
  }
  else {
    iVar2 = -1;
  }
  iVar2 = FUN_00448880(param_1,iVar2);
  if (iVar2 != -1) {
    *(int *)(DAT_004e6030 + 0x20 + iVar1) = iVar2;
    FUN_00448d80((void *)(iVar2 * 0x50 + DAT_004e7d78),param_1);
  }
  return;
}


