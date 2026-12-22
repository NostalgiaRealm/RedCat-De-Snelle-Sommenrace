
/* ==== FUN_0040b8c0 @ 0040b8c0 ==== 
 * signature: undefined __register FUN_0040b8c0(int * param_1, char param_2)
 * body: 0040b8c0-0040b8e8
 */

void FUN_0040b8c0(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_00402b04(param_1,param_2);
  FUN_00402a50(piVar1,extraout_EDX,extraout_ECX);
  if ('\0' < (char)extraout_EDX) {
    FUN_00402af4(piVar1);
  }
  return;
}


