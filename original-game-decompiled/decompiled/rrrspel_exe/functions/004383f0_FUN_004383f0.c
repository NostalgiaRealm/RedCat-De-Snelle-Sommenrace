
/* ==== FUN_004383f0 @ 004383f0 ==== 
 * signature: undefined __fastcall FUN_004383f0(undefined4 * param_1)
 * body: 004383f0-0043842f
 */

void __fastcall FUN_004383f0(undefined4 *param_1)

{
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  *(undefined1 *)(param_1 + 1) = local_1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = local_1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 10) = local_1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_00483b84;
  param_1[9] = 0;
  return;
}


