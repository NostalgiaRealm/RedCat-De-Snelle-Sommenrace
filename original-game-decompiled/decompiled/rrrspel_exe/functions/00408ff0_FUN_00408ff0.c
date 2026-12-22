
/* ==== FUN_00408ff0 @ 00408ff0 ==== 
 * signature: undefined __cdecl FUN_00408ff0(int param_1)
 * body: 00408ff0-004090b7
 */

void __cdecl FUN_00408ff0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004e6030 + 0xc + iVar2);
  FUN_00408bd0(iVar1,*(int *)(DAT_004e6030 + 0x28 + iVar2),
               *(undefined4 *)(DAT_004e7d30 + 0xec + *(int *)(DAT_004e6030 + 0x18 + iVar2) * 0x984))
  ;
  FUN_00408bd0(iVar1,*(int *)(DAT_004e6030 + 0x28 + iVar2),
               *(undefined4 *)(DAT_004e7d30 + 0xf0 + *(int *)(DAT_004e6030 + 0x18 + iVar2) * 0x984))
  ;
  FUN_00408bd0(iVar1,*(int *)(DAT_004e6030 + 0x28 + iVar2),
               *(undefined4 *)(*(int *)(DAT_004e6030 + 0x20 + iVar2) * 0x50 + 4 + DAT_004e7d78));
  FUN_004659d0(s_Current_ai_state____d__Max_speed_004895fc);
  return;
}


