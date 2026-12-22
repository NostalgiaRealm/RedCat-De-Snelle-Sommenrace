
/* ==== FUN_00409480 @ 00409480 ==== 
 * signature: undefined __cdecl FUN_00409480(int param_1)
 * body: 00409480-0040956f
 */

void __cdecl FUN_00409480(int param_1)

{
  int iVar1;
  
  FUN_004659d0(s_FRAME___06d__004898c0);
  FUN_004659d0(s_Handling_collision_for_object__d_004898d0);
  iVar1 = param_1 * 0xb0;
  FUN_004659d0(s_Object_speed____f__f__f___004898f4);
  *(float *)(DAT_004e6030 + 0x7c + iVar1) = *(float *)(DAT_004e6030 + 0x7c + iVar1) * 0.95;
  *(float *)(DAT_004e6030 + 0x80 + iVar1) = *(float *)(DAT_004e6030 + 0x80 + iVar1) * 0.95;
  *(float *)(DAT_004e6030 + 0x84 + iVar1) = *(float *)(DAT_004e6030 + 0x84 + iVar1) * 0.95;
  FUN_004659d0(s_After_handling__00489910);
  FUN_004659d0(s_Object_speed____f__f__f___00489924);
  return;
}


