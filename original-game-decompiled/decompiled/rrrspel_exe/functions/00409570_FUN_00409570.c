
/* ==== FUN_00409570 @ 00409570 ==== 
 * signature: undefined __cdecl FUN_00409570(int param_1)
 * body: 00409570-00409608
 */

void __cdecl FUN_00409570(int param_1)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  FUN_004659d0(s_FRAME___06d__00489940);
  FUN_004659d0(s_Finishing_collision_for_object___00489950);
  iVar1 = param_1 * 0xb0;
  *(undefined4 *)(DAT_004e6030 + 0x7c + iVar1) = 0;
  *(undefined4 *)(DAT_004e6030 + 0x80 + iVar1) = 0;
  *(undefined4 *)(DAT_004e6030 + 0x84 + iVar1) = 0;
  *(undefined4 *)(DAT_004e6030 + 0x8c + iVar1) = 0;
  FUN_00402920(*(int *)(DAT_004e6030 + 0x18 + iVar1),*(int *)(DAT_004e6030 + 0x20 + iVar1),&local_4,
               &local_8);
  FUN_00407900(param_1,local_8);
  return;
}


