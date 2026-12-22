
/* ==== FUN_004094a0 @ 004094a0 ==== 
 * signature: undefined __cdecl FUN_004094a0(int param_1)
 * body: 004094a0-00409538
 */

void __cdecl FUN_004094a0(int param_1)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  FUN_00461040(s_FRAME___06d__004828b0);
  FUN_00461040(s_Finishing_collision_for_object___004828c0);
  iVar1 = param_1 * 0xb0;
  *(undefined4 *)(DAT_004de6c8 + 0x7c + iVar1) = 0;
  *(undefined4 *)(DAT_004de6c8 + 0x80 + iVar1) = 0;
  *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar1) = 0;
  *(undefined4 *)(DAT_004de6c8 + 0x8c + iVar1) = 0;
  FUN_004028b0(*(int *)(DAT_004de6c8 + 0x18 + iVar1),*(int *)(DAT_004de6c8 + 0x20 + iVar1),&local_4,
               &local_8);
  FUN_00407840(param_1,local_8);
  return;
}


