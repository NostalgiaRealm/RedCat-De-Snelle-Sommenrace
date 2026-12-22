
/* ==== FUN_004291a0 @ 004291a0 ==== 
 * signature: undefined __stdcall FUN_004291a0(void)
 * body: 004291a0-004292b4
 */

void FUN_004291a0(void)

{
  uint uVar1;
  
  FUN_0044cdc9(0);
  FUN_00455219(1000);
  FUN_00447c90(1000);
  FUN_00461040(s_Initing_textures__d_0048d1b4);
  if (DAT_004d580c == 0) {
    FUN_00452716(8.0);
  }
  FUN_004527d3(100);
  FUN_00461040(s_loading_background_pic_0048d1cc);
  if (DAT_004d580c == 0) {
    FUN_00452760((uint *)s_init_pcx_0048d1e4);
    if (DAT_004d580c == 0) goto LAB_00429279;
  }
  if (DAT_004d5878 != 0) {
    FUN_00464740(0);
  }
  uVar1 = FUN_0046cd00();
  FUN_0045c897((uint *)(&PTR_s_back1_pcx_0048cf58)[(int)uVar1 % 7]);
  if (DAT_004d5878 != 0) {
    FUN_00464740(1);
  }
  FUN_004526a9(1);
  FUN_004610d0(0x7f00ff);
LAB_00429279:
  FUN_00426920();
  if (DAT_004d57e4 != 0) {
    FUN_004526f5(1);
  }
  FUN_00461040(s_Initing_objects__d_0048d1f0);
  FUN_0044cde0(0x9c4);
  FUN_00429180();
  return;
}


