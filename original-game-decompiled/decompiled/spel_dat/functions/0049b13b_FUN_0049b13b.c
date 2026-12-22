
/* ==== FUN_0049b13b @ 0049b13b ==== 
 * signature: undefined __cdecl FUN_0049b13b(uint * param_1)
 * body: 0049b13b-0049b167
 */

void __cdecl FUN_0049b13b(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}


