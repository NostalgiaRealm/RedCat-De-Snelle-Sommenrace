
/* ==== FUN_004185d0 @ 004185d0 ==== 
 * signature: undefined __stdcall FUN_004185d0(void)
 * body: 004185d0-004186da
 */

void FUN_004185d0(void)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  FUN_00418560();
  iVar1 = FUN_00417c40(4);
  do {
    if (iVar1 < 0) {
      return;
    }
    switch(iVar1) {
    case 0:
      fVar4 = 1.0;
      fVar3 = 1.0;
      pfVar2 = (float *)(&DAT_004cbe9c + (DAT_00500674 + DAT_005005b4 * 0x25) * 4);
      break;
    case 1:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_004cbea4 + (DAT_00500674 + DAT_005005b4 * 0x25) * 4);
      break;
    case 2:
      fVar4 = 0.5;
      fVar3 = 0.5;
      pfVar2 = (float *)(&DAT_004cbeac + (DAT_00500674 + DAT_005005b4 * 0x25) * 4);
      break;
    case 3:
      fVar4 = 0.005;
      fVar3 = 0.005;
      pfVar2 = (float *)(&DAT_004cbeb4 + (DAT_00500674 + DAT_005005b4 * 0x25) * 4);
      break;
    default:
      goto switchD_004185f0_default;
    }
    FUN_00417b60(pfVar2,fVar3,fVar4);
switchD_004185f0_default:
    FUN_00418560();
    iVar1 = FUN_00417c40(4);
  } while( true );
}


