
/* ==== FUN_0040b630 @ 0040b630 ==== 
 * signature: char __cdecl FUN_0040b630(float param_1)
 * body: 0040b630-0040b6be
 */

char __cdecl FUN_0040b630(float param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  cVar1 = '\0';
  uVar2 = FUN_0040ca00((int)(&DAT_004ca00a + (int)param_1 * 0xe1));
  switch(uVar2) {
  case 0:
  case 1:
    uVar3 = FUN_0040b9e0(param_1);
    cVar1 = (char)uVar3;
    break;
  case 2:
    cVar1 = FUN_0040b6e0(param_1);
    break;
  default:
    goto switchD_0040b650_caseD_3;
  case 4:
    uVar2 = FUN_0040b8d0(param_1);
    cVar1 = (char)uVar2;
    break;
  case 5:
    uVar2 = FUN_0040b7a0(param_1);
    cVar1 = (char)uVar2;
    break;
  case 6:
    uVar2 = FUN_0040bb80(param_1);
    cVar1 = (char)uVar2;
  }
  if (cVar1 == '\0') {
switchD_0040b650_caseD_3:
    if (((int)param_1 < 3) && (-1 < (int)param_1)) {
      (&DAT_004a92c4)[(int)param_1 * 0x72] = 0;
      (&DAT_004ca047)[(int)param_1 * 0xe1] = 0;
      return cVar1;
    }
    DAT_00500658 = 0;
    (&DAT_004ca047)[(int)param_1 * 0xe1] = 0;
  }
  return cVar1;
}


