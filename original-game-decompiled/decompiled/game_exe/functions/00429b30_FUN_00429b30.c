
/* ==== FUN_00429b30 @ 00429b30 ==== 
 * signature: undefined __stdcall FUN_00429b30(void)
 * body: 00429b30-00429b73
 */

void FUN_00429b30(void)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*DAT_00505ccc + 0x74))(DAT_00505ccc,8,&local_8);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s_Error_setting_color_key__s__0048d444);
  }
  return;
}


