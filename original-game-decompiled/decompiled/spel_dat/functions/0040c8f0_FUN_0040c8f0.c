
/* ==== FUN_0040c8f0 @ 0040c8f0 ==== 
 * signature: undefined4 * __fastcall FUN_0040c8f0(undefined4 * param_1)
 * body: 0040c8f0-0040c918
 */

undefined4 * __fastcall FUN_0040c8f0(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  uVar1 = FUN_0048fc95();
  param_1[5] = (int)uVar1 % 7;
  return param_1;
}


