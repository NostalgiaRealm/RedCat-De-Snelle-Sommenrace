
/* ==== FUN_004179a0 @ 004179a0 ==== 
 * signature: undefined __stdcall FUN_004179a0(void)
 * body: 004179a0-00417adb
 */

void FUN_004179a0(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_004161d0(9);
  iVar1 = FUN_00468be0(0x20);
  if (iVar1 != 0) {
    return;
  }
  do {
    switch(DAT_004aa51c) {
    case 0:
      DAT_004aa51c = FUN_00417770();
      break;
    case 1:
      FUN_00417460();
      break;
    case 2:
      FUN_004170c0();
      break;
    case 3:
      FUN_00416fc0();
      goto LAB_00417aa4;
    case 4:
      FUN_00416ec0();
      goto LAB_00417aa4;
    case 5:
      FUN_00416dc0();
      goto LAB_00417aa4;
    case 6:
      FUN_00416cc0();
      goto LAB_00417aa4;
    case 7:
      DAT_004aa51c = FUN_00416300();
      break;
    case 8:
      DAT_004aa51c = FUN_004166c0();
      break;
    case 9:
      DAT_004aa51c = FUN_004169c0();
      break;
    case 10:
      FUN_00416200();
      goto LAB_00417aa4;
    case 0xb:
      piVar2 = (int *)FUN_004721a0(s_CARS_DAT_0048c878,&DAT_0048c874);
      if (piVar2 != (int *)0x0) {
        FUN_00472020(&DAT_004a9388,0x7c,10,piVar2);
        FUN_00472020(&DAT_004a9298,0x18,10,piVar2);
        FUN_00471fa0(piVar2);
      }
      FUN_004161d0(0x20);
      FUN_004161d0(9);
LAB_00417aa4:
      DAT_004aa51c = 0;
      break;
    case 0xc:
      FUN_004161d0(0x20);
      FUN_004161d0(9);
      DAT_004aa51c = 0;
      return;
    }
    iVar1 = FUN_00468be0(0x20);
    if (iVar1 != 0) {
      return;
    }
  } while( true );
}


