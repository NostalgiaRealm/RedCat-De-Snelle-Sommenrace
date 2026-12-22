
/* ==== FUN_0044a500 @ 0044a500 ==== 
 * signature: undefined __fastcall FUN_0044a500(undefined4 * param_1)
 * body: 0044a500-0044a518
 */

void __fastcall FUN_0044a500(undefined4 *param_1)

{
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  *(undefined1 *)(param_1 + 0xe) = local_1;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = 0;
  return;
}


