
/* ==== FUN_0041a550 @ 0041a550 ==== 
 * signature: undefined __stdcall FUN_0041a550(undefined4 param_1, int param_2)
 * body: 0041a550-0041a5c9
 */

void FUN_0041a550(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 0:
    FUN_00418e50(param_2,"garage_pic_spray0","g_sp_04.jpg");
    return;
  case 1:
    FUN_00418e50(param_2,"garage_pic_spray1","g_sp_14.jpg");
    return;
  case 2:
    FUN_00418e50(param_2,"garage_pic_spray2","g_sp_24.jpg");
    return;
  case 3:
    FUN_00418e50(param_2,"garage_pic_spray3","g_sp_34.jpg");
    return;
  default:
    FUN_004263ae((byte *)s_Unknown_color__00466504);
    return;
  }
}


