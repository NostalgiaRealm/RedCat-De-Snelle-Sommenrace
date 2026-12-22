
/* ==== FUN_00418430 @ 00418430 ==== 
 * signature: undefined __stdcall FUN_00418430(void)
 * body: 00418430-00418541
 */

void FUN_00418430(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_004183b0();
  iVar1 = FUN_00417c40(5);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1e-06;
      fVar3 = 1e-06;
      pfVar2 = (float *)(&DAT_004cbe4c + (DAT_00500670 + DAT_005005b4 * 0x25) * 4);
      break;
    case 1:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_004cbe54 + (DAT_00500670 + DAT_005005b4 * 0x25) * 4);
      break;
    case 2:
      fVar4 = 5.0;
      fVar3 = 5.0;
      pfVar2 = (float *)(&DAT_004cbe5c + (DAT_00500670 + DAT_005005b4 * 0x25) * 4);
      break;
    case 3:
      FUN_004181a0();
      goto switchD_00418450_default;
    case 4:
      fVar4 = 100.0;
      fVar3 = 100.0;
      pfVar2 = (float *)(&DAT_004cbe94 + (DAT_00500670 + DAT_005005b4 * 0x25) * 4);
      break;
    default:
      goto switchD_00418450_default;
    }
    FUN_00417b60(pfVar2,fVar3,fVar4);
switchD_00418450_default:
    FUN_004183b0();
    iVar1 = FUN_00417c40(5);
  } while( true );
}


