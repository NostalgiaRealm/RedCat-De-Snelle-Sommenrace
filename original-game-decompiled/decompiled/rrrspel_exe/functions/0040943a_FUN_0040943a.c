
/* ==== FUN_0040943a @ 0040943a ==== 
 * signature: undefined __fastcall FUN_0040943a(int param_1, int param_2, int param_3)
 * body: 0040943a-0040943b
 */

void __fastcall FUN_0040943a(int param_1,int param_2,int param_3)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  
  *(char *)(param_2 * 5) = *(char *)(param_2 * 5) + (char)((uint)param_1 >> 8);
  *(char *)(param_1 + -0x1bffbf6e) = *(char *)(param_1 + -0x1bffbf6e) + (char)in_EAX + 'p';
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'n') + -0x6b);
  *pcVar1 = *pcVar1 + (char)param_2 + '\x01';
  pcVar1 = (char *)(param_2 + 2);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  FUN_004659d0(s_FRAME___06d__004898c0);
  FUN_004659d0(s_Handling_collision_for_object__d_004898d0);
  iVar2 = param_3 * 0xb0;
  FUN_004659d0(s_Object_speed____f__f__f___004898f4);
  *(float *)(DAT_004e6030 + 0x7c + iVar2) = *(float *)(DAT_004e6030 + 0x7c + iVar2) * 0.95;
  *(float *)(DAT_004e6030 + 0x80 + iVar2) = *(float *)(DAT_004e6030 + 0x80 + iVar2) * 0.95;
  *(float *)(DAT_004e6030 + 0x84 + iVar2) = *(float *)(DAT_004e6030 + 0x84 + iVar2) * 0.95;
  FUN_004659d0(s_After_handling__00489910);
  FUN_004659d0(s_Object_speed____f__f__f___00489924);
  return;
}


