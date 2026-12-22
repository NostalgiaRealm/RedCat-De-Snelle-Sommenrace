
/* ==== FUN_0042a390 @ 0042a390 ==== 
 * signature: undefined __stdcall FUN_0042a390(void)
 * body: 0042a390-0042a3d0
 */

void FUN_0042a390(void)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar1 = (**(code **)(*DAT_00530d50 + 0x74))(DAT_00530d50,8,&local_8);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s_Error_setting_color_key__s__004b282c);
  }
  return;
}


