
/* ==== FUN_0047ec50 @ 0047ec50 ==== 
 * signature: undefined4 __cdecl FUN_0047ec50(uint param_1, uint param_2, uint * param_3)
 * body: 0047ec50-0047ec72
 */

undefined4 __cdecl FUN_0047ec50(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_2 + param_1;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}


