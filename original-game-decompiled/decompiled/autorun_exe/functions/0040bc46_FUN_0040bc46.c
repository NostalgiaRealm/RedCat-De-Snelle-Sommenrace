
/* ==== FUN_0040bc46 @ 0040bc46 ==== 
 * signature: undefined __register FUN_0040bc46(int * param_1, char param_2)
 * body: 0040bc46-0040bc47
 */

void FUN_0040bc46(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_0040d560((int)piVar1);
  FUN_00402994(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_00402af4(piVar1);
  }
  return;
}


