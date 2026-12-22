
/* ==== FUN_00478390 @ 00478390 ==== 
 * signature: undefined4 __cdecl FUN_00478390(double param_1, double param_2, double * param_3)
 * body: 00478390-004785b0
 */

undefined4 __cdecl FUN_00478390(double param_1,double param_2,double *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  
  dVar3 = param_1;
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (param_2 == INFINITY) {
    if (1.0 < param_1) {
      *(undefined4 *)param_3 = DAT_004a7130;
      *(undefined4 *)((int)param_3 + 4) = DAT_004a7134;
      return 0;
    }
    if (param_1 < 1.0) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return 0;
    }
  }
  else {
    if (param_2 != -INFINITY) {
      if (dVar3 == INFINITY) {
        if (0.0 < param_2) {
          *(undefined4 *)param_3 = DAT_004a7130;
          *(undefined4 *)((int)param_3 + 4) = DAT_004a7134;
          return 0;
        }
        *(undefined4 *)param_3 = 0;
        if (param_2 < 0.0) {
          *(undefined4 *)((int)param_3 + 4) = 0;
          return 0;
        }
      }
      else {
        if (dVar3 != -INFINITY) {
          return 0;
        }
        iVar4 = FUN_004785c0(param_2);
        uVar2 = DAT_004a7154;
        uVar1 = DAT_004a7134;
        if (0.0 < param_2) {
          if (iVar4 != 1) {
            *(undefined4 *)param_3 = DAT_004a7130;
            *(undefined4 *)((int)param_3 + 4) = uVar1;
            return 0;
          }
          *param_3 = -(double)CONCAT44(DAT_004a7134,DAT_004a7130);
          return 0;
        }
        if (param_2 < 0.0) {
          if (iVar4 != 1) {
            *(undefined4 *)param_3 = 0;
            *(undefined4 *)((int)param_3 + 4) = 0;
            return 0;
          }
          *(undefined4 *)param_3 = DAT_004a7150;
          *(undefined4 *)((int)param_3 + 4) = uVar2;
          return 0;
        }
        *(undefined4 *)param_3 = 0;
      }
      *(undefined4 *)((int)param_3 + 4) = 0x3ff00000;
      return 0;
    }
    if (1.0 < param_1) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)((int)param_3 + 4) = 0;
      return 0;
    }
    if (param_1 < 1.0) {
      *(undefined4 *)param_3 = DAT_004a7130;
      *(undefined4 *)((int)param_3 + 4) = DAT_004a7134;
      return 0;
    }
  }
  *(undefined4 *)param_3 = DAT_004a7138;
  *(undefined4 *)((int)param_3 + 4) = DAT_004a713c;
  return 1;
}


