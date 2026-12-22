
/* ==== FUN_00417e20 @ 00417e20 ==== 
 * signature: undefined __stdcall FUN_00417e20(void)
 * body: 00417e20-00417fdc
 */

void FUN_00417e20(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_00417d50();
  iVar1 = FUN_00417c40(9);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 50.0;
      fVar3 = 50.0;
      pfVar2 = (float *)(&DAT_004cbe28 + DAT_005005b4 * 0x94);
      break;
    case 1:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004cbe2c + DAT_005005b4 * 0x94);
      break;
    case 2:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004cbe30 + DAT_005005b4 * 0x94);
      break;
    case 3:
      fVar4 = 0.01;
      fVar3 = 0.01;
      pfVar2 = (float *)(&DAT_004cbe34 + DAT_005005b4 * 0x94);
      break;
    case 4:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004cbe38 + DAT_005005b4 * 0x94);
      break;
    case 5:
      fVar4 = 0.05;
      fVar3 = 0.05;
      pfVar2 = (float *)(&DAT_004cbe3c + DAT_005005b4 * 0x94);
      break;
    case 6:
      fVar4 = 0.1;
      fVar3 = 0.1;
      pfVar2 = (float *)(&DAT_004cbe40 + DAT_005005b4 * 0x94);
      break;
    case 7:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_004cbe44 + DAT_005005b4 * 0x94);
      break;
    case 8:
      fVar4 = 250.0;
      fVar3 = 250.0;
      pfVar2 = (float *)(&DAT_004cbe48 + DAT_005005b4 * 0x94);
      break;
    default:
      goto switchD_00417e40_default;
    }
    FUN_00417b60(pfVar2,fVar3,fVar4);
switchD_00417e40_default:
    FUN_00417d50();
    iVar1 = FUN_00417c40(9);
  } while( true );
}


