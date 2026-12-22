
/* ==== FUN_004364ec @ 004364ec ==== 
 * signature: undefined4 __stdcall FUN_004364ec(void)
 * body: 004364ec-00436558
 */

undefined4 FUN_004364ec(void)

{
  int iVar1;
  
  FUN_004262e6((byte *)s_getting_screen_mode_info_004704a8);
  iVar1 = (**(code **)(*DAT_00477884 + 0x20))(DAT_00477884,0,0,0,FUN_00436473);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_get_mode_info_004704d0);
  }
  FUN_004262e6((byte *)s_done_getting_screen_mode_info_00470500);
  return 0;
}


