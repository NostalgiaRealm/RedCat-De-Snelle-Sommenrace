
/* ==== FUN_004093b0 @ 004093b0 ==== 
 * signature: undefined __cdecl FUN_004093b0(int param_1)
 * body: 004093b0-0040949f
 */

void __cdecl FUN_004093b0(int param_1)

{
  int iVar1;
  
  FUN_00461040(s_FRAME___06d__00482830);
  FUN_00461040(s_Handling_collision_for_object__d_00482840);
  iVar1 = param_1 * 0xb0;
  FUN_00461040(s_Object_speed____f__f__f___00482864);
  *(float *)(DAT_004de6c8 + 0x7c + iVar1) = *(float *)(DAT_004de6c8 + 0x7c + iVar1) * 0.95;
  *(float *)(DAT_004de6c8 + 0x80 + iVar1) = *(float *)(DAT_004de6c8 + 0x80 + iVar1) * 0.95;
  *(float *)(DAT_004de6c8 + 0x84 + iVar1) = *(float *)(DAT_004de6c8 + 0x84 + iVar1) * 0.95;
  FUN_00461040(s_After_handling__00482880);
  FUN_00461040(s_Object_speed____f__f__f___00482894);
  return;
}


