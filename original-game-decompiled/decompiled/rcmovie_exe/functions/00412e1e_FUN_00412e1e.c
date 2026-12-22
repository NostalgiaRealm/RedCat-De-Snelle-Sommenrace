
/* ==== FUN_00412e1e @ 00412e1e ==== 
 * signature: undefined4 __stdcall FUN_00412e1e(void)
 * body: 00412e1e-00412e93
 */

undefined4 FUN_00412e1e(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (((pHVar1 != DAT_004383f4) && (iVar2 = FUN_00412026(), iVar2 != -1)) &&
     (*(int *)(&DAT_0043db6c + *(int *)(DAT_0043d818 + 8 + iVar2 * 0x1c) * 0x1c) != 0)) {
    (**(code **)(&DAT_0043db6c + *(int *)(DAT_0043d818 + 8 + iVar2 * 0x1c) * 0x1c))
              (DAT_0043d818 + iVar2 * 0x1c);
  }
  return 1;
}


