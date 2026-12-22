
/* ==== FUN_00409369 @ 00409369 ==== 
 * signature: undefined __fastcall FUN_00409369(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00409369-0040936b
 */

void __fastcall FUN_00409369(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int in_EAX;
  char *pcVar1;
  char unaff_BL;
  int iVar2;
  int unaff_retaddr;
  
  *(char *)(unaff_retaddr + -0x6f) = *(char *)(unaff_retaddr + -0x6f) + unaff_BL;
  *(char *)(param_2 + 0x14004091) = *(char *)(param_2 + 0x14004091) + (char)((uint)param_2 >> 8);
  *(char *)(in_EAX + -0x6e) = *(char *)(in_EAX + -0x6e) + (char)((uint)(param_1 + 2) >> 8);
  pcVar1 = (char *)(param_2 + 2);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  FUN_00461040(s_FRAME___06d__00482830);
  FUN_00461040(s_Handling_collision_for_object__d_00482840);
  iVar2 = param_4 * 0xb0;
  FUN_00461040(s_Object_speed____f__f__f___00482864);
  *(float *)(DAT_004de6c8 + 0x7c + iVar2) = *(float *)(DAT_004de6c8 + 0x7c + iVar2) * 0.95;
  *(float *)(DAT_004de6c8 + 0x80 + iVar2) = *(float *)(DAT_004de6c8 + 0x80 + iVar2) * 0.95;
  *(float *)(DAT_004de6c8 + 0x84 + iVar2) = *(float *)(DAT_004de6c8 + 0x84 + iVar2) * 0.95;
  FUN_00461040(s_After_handling__00482880);
  FUN_00461040(s_Object_speed____f__f__f___00482894);
  return;
}


