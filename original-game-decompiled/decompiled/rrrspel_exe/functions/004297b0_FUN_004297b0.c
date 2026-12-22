
/* ==== FUN_004297b0 @ 004297b0 ==== 
 * signature: undefined __stdcall FUN_004297b0(void)
 * body: 004297b0-004298c4
 */

void FUN_004297b0(void)

{
  uint uVar1;
  
  FUN_00451509(0);
  FUN_00459d69(1000);
  FUN_0044c2d0(1000);
  FUN_004659d0(s_Initing_textures__d_0049429c);
  if (DAT_004dcf44 == 0) {
    FUN_00456ee6(8.0);
  }
  FUN_00457084(100);
  FUN_004659d0(s_loading_background_pic_004942b4);
  if (DAT_004dcf44 == 0) {
    FUN_00457011((uint *)s_init_pcx_004942cc);
    if (DAT_004dcf44 == 0) goto LAB_00429889;
  }
  if (DAT_004dcfb0 != 0) {
    FUN_004690d0(0);
  }
  uVar1 = FUN_00471770();
  FUN_00461217((uint *)(&PTR_s_back1_pcx_00494040)[(int)uVar1 % 7]);
  if (DAT_004dcfb0 != 0) {
    FUN_004690d0(1);
  }
  FUN_00456e79(1);
  FUN_00465a60(0x7f00ff);
LAB_00429889:
  FUN_00426eb0();
  if (DAT_004dcf1c != 0) {
    FUN_00456ec5(1);
  }
  FUN_004659d0(s_Initing_objects__d_004942d8);
  FUN_00451520(0x9c4);
  FUN_00429790();
  return;
}


