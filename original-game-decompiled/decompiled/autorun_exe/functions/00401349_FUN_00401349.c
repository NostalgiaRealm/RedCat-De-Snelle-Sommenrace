
/* ==== FUN_00401349 @ 00401349 ==== 
 * signature: undefined4 __register FUN_00401349(int * param_1, uint * param_2)
 * body: 00401349-0040134b
 */

undefined4 FUN_00401349(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iStack_18;
  int iStack_14;
  
  piVar3 = param_1;
  while( true ) {
    uVar1 = *param_2;
    uVar2 = piVar3[2];
    if ((uVar2 <= uVar1) && (uVar1 + param_2[1] <= uVar2 + piVar3[3])) break;
    piVar3 = (int *)*piVar3;
    if (param_1 == piVar3) {
      return 0;
    }
  }
  if (uVar1 == uVar2) {
    piVar3[2] = piVar3[2] + param_2[1];
    uVar2 = param_2[1];
    piVar3[3] = piVar3[3] - uVar2;
    if (piVar3[3] == 0) {
      uVar2 = FUN_004012c0(piVar3);
    }
  }
  else if (*param_2 + param_2[1] == uVar2 + piVar3[3]) {
    piVar3[3] = piVar3[3] - param_2[1];
  }
  else {
    iStack_18 = *param_2 + param_2[1];
    iStack_14 = (uVar2 + piVar3[3]) - iStack_18;
    piVar3[3] = *param_2 - uVar2;
    uVar2 = FUN_00401290(piVar3,&iStack_18);
    if ((char)uVar2 == '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


