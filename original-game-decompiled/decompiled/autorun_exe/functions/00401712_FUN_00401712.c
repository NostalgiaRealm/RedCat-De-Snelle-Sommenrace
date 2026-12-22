
/* ==== FUN_00401712 @ 00401712 ==== 
 * signature: undefined __register FUN_00401712(LPVOID param_1, int param_2, int * param_3)
 * body: 00401712-00401713
 */

void FUN_00401712(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_00411460;
LAB_0040173a:
  do {
    for (; ((int **)piVar1 != &DAT_00411460 && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_004017e7;
      FUN_00401440((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&pvStack_20);
      if (pvStack_20 != (LPVOID)0x0) {
        FUN_004012d8((int *)&DAT_00411460,(int *)&pvStack_20,aiStack_18);
        piVar1 = DAT_00411460;
        if (aiStack_18[0] == 0) {
          FUN_004014b8(pvStack_20,iStack_1c,aiStack_18);
          *param_3 = 0;
          return;
        }
        goto LAB_0040173a;
      }
    }
    FUN_00401440(param_1,uVar2,(int *)&pvStack_20);
    if (pvStack_20 == (LPVOID)0x0) {
LAB_004017e7:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_00401570((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_004012c0(piVar1);
      return;
    }
    FUN_004012d8((int *)&DAT_00411460,(int *)&pvStack_20,aiStack_18);
    piVar1 = DAT_00411460;
    if (aiStack_18[0] == 0) {
      FUN_004014b8(pvStack_20,iStack_1c,aiStack_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}


