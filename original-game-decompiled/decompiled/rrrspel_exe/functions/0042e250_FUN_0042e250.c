
/* ==== FUN_0042e250 @ 0042e250 ==== 
 * signature: undefined __stdcall FUN_0042e250(void)
 * body: 0042e250-0042e3c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e250(void)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((((DAT_004dc318 == 4) && (DAT_004dc324 != 0)) && (DAT_004dc2ec != -1)) && (DAT_004dc2e8 != -1)
     ) {
    FUN_00439940(*(void **)(DAT_004e5f18 + DAT_004dc2ec * 4),200000);
    FUN_00439940(*(void **)(DAT_004e5f18 + DAT_004dc2e8 * 4),200000);
    FUN_00439e30(*(void **)(DAT_004e5f18 + DAT_004dc2ec * 4),10000);
    FUN_00439e30(*(void **)(DAT_004e5f18 + DAT_004dc2e8 * 4),10000);
    uVar4 = 0;
    uVar3 = 0;
    lVar2 = __ftol();
    FUN_00439b40(*(void **)(DAT_004e5f18 + DAT_004dc2ec * 4),(int)lVar2,uVar3,uVar4);
    uVar3 = 0;
    lVar2 = __ftol();
    FUN_00439b40(*(void **)(DAT_004e5f18 + DAT_004dc2e8 * 4),0,(int)lVar2,uVar3);
    FUN_00439820(*(void **)(DAT_004e5f18 + DAT_004dc2ec * 4));
    FUN_00439820(*(void **)(DAT_004e5f18 + DAT_004dc2e8 * 4));
  }
  FUN_0042e0d0();
  iVar1 = FUN_0042e1d0();
  FUN_0042e960(iVar1);
  FUN_0042e7c0();
  _DAT_004dd300 = 1;
  return;
}


