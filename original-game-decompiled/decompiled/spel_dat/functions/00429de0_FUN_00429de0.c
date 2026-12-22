
/* ==== FUN_00429de0 @ 00429de0 ==== 
 * signature: undefined __stdcall FUN_00429de0(void)
 * body: 00429de0-00429ed1
 */

void FUN_00429de0(void)

{
  undefined4 unaff_retaddr;
  
  FUN_00473810(0);
  FUN_0047b100(1000);
  FUN_0046dca0(1000);
  FUN_00483530((byte *)s_Initing_textures__d_004b267c);
  if (DAT_005001c6 == 0) {
    FUN_00476910(8.0,unaff_retaddr);
    FUN_0047ab40(&DAT_00508a70,1);
  }
  FUN_00476bf0(100);
  FUN_00483530((byte *)s_loading_background_pic_004b2694);
  if (DAT_005001c6 == 0) {
    FUN_00476980(s_init_pcx_004b26ac);
    if (DAT_005001c6 == 0) goto LAB_00429e99;
  }
  if (DAT_00500232 != 0) {
    FUN_00486fa0(0);
    if (DAT_00500232 != 0) {
      FUN_00486fa0(1);
    }
  }
  FUN_004768b0(1);
  FUN_00483600(0x7f00ff);
LAB_00429e99:
  FUN_004274a0();
  if (DAT_0050019e != 0) {
    FUN_004768f0(1);
  }
  FUN_00483530((byte *)s_Initing_objects__d_004b26b8);
  FUN_00473820(0x9c4);
  FUN_00429dc0();
  return;
}


