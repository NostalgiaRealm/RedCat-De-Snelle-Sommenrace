
/* ==== FUN_00401681 @ 00401681 ==== 
 * signature: undefined __register FUN_00401681(int param_1, int * param_2)
 * body: 00401681-00401683
 */

void FUN_00401681(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int aiStack_18 [2];
  
  uVar2 = param_1 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00411460;
  do {
    for (; (int **)piVar1 != &DAT_00411460; piVar1 = (int *)*piVar1) {
      if ((int)uVar2 <= piVar1[3]) {
        FUN_00401570(piVar1[2],uVar2,param_2);
        if (*param_2 == 0) {
          return;
        }
        piVar1[2] = piVar1[2] + param_2[1];
        piVar1[3] = piVar1[3] - param_2[1];
        if (piVar1[3] != 0) {
          return;
        }
        FUN_004012c0(piVar1);
        return;
      }
    }
    FUN_004013dc(uVar2,param_2);
    if (*param_2 == 0) {
      return;
    }
    FUN_004012d8((int *)&DAT_00411460,param_2,aiStack_18);
    piVar1 = DAT_00411460;
  } while (aiStack_18[0] != 0);
  FUN_004014b8((LPVOID)*param_2,param_2[1],aiStack_18);
  *param_2 = 0;
  return;
}


