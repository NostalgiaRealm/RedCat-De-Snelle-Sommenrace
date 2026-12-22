
/* ==== FUN_0041a539 @ 0041a539 ==== 
 * signature: undefined __fastcall FUN_0041a539(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0041a539-0041a53b
 */

void __fastcall FUN_0041a539(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  undefined1 in_AL;
  int unaff_EBX;
  byte in_CF;
  
  pcVar1 = (char *)(param_2 + *(int *)(unaff_EBX + -0x673fffbf) + (uint)in_CF + 0x4200419e);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  uRam90900041 = in_AL;
  switch(param_3) {
  case 0:
    FUN_00418e50(param_4,"garage_pic_spray0","g_sp_04.jpg");
    return;
  case 1:
    FUN_00418e50(param_4,"garage_pic_spray1","g_sp_14.jpg");
    return;
  case 2:
    FUN_00418e50(param_4,"garage_pic_spray2","g_sp_24.jpg");
    return;
  case 3:
    FUN_00418e50(param_4,"garage_pic_spray3","g_sp_34.jpg");
    return;
  default:
    FUN_004263ae((byte *)s_Unknown_color__00466504);
    return;
  }
}


