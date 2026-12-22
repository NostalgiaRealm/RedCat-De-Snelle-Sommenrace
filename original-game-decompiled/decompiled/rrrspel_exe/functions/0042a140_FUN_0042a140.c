
/* ==== FUN_0042a140 @ 0042a140 ==== 
 * signature: undefined __stdcall FUN_0042a140(void)
 * body: 0042a140-0042a183
 */

void FUN_0042a140(void)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*DAT_0050d644 + 0x74))(DAT_0050d644,8,&local_8);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s_Error_setting_color_key__s__0049452c);
  }
  return;
}


