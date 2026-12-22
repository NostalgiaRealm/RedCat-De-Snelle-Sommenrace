
/* ==== FUN_00418ab0 @ 00418ab0 ==== 
 * signature: undefined __stdcall FUN_00418ab0(void)
 * body: 00418ab0-00418b58
 */

void FUN_00418ab0(void)

{
  int iVar1;
  FILE *pFVar2;
  
  FUN_00417b00(9);
  FUN_00418a10();
  iVar1 = FUN_00417c40(7);
  while (1 < iVar1) {
    switch(iVar1) {
    case 2:
      FUN_004187f0();
      break;
    case 3:
      FUN_00417e20();
      break;
    case 4:
      FUN_00418430();
      break;
    case 5:
      FUN_004185d0();
    }
    FUN_00418a10();
    iVar1 = FUN_00417c40(7);
  }
  if (iVar1 == 0) {
    pFVar2 = (FILE *)FUN_004906d1(s_PHYSICS_DAT_004aa200,&DAT_004aa1fc);
    if (pFVar2 == (FILE *)0x0) {
      FUN_00483730((byte *)s___s___d_Could_not_save_PHYSICS_D_004aa23c);
    }
    FUN_004905a7(&DAT_004cbe28,0x94,10,(int *)pFVar2);
    FUN_00490551(pFVar2);
  }
  return;
}


