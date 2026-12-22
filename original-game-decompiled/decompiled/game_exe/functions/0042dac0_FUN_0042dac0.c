
/* ==== FUN_0042dac0 @ 0042dac0 ==== 
 * signature: undefined __stdcall FUN_0042dac0(void)
 * body: 0042dac0-0042dc39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042dac0(void)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((((DAT_004d4be0 == 4) && (DAT_004d4bec != 0)) && (DAT_004d4bb4 != -1)) && (DAT_004d4bb0 != -1)
     ) {
    FUN_00435da0(*(void **)(DAT_004de5b0 + DAT_004d4bb4 * 4),200000);
    FUN_00435da0(*(void **)(DAT_004de5b0 + DAT_004d4bb0 * 4),200000);
    FUN_00436290(*(void **)(DAT_004de5b0 + DAT_004d4bb4 * 4),10000);
    FUN_00436290(*(void **)(DAT_004de5b0 + DAT_004d4bb0 * 4),10000);
    uVar4 = 0;
    uVar3 = 0;
    lVar2 = __ftol();
    FUN_00435fa0(*(void **)(DAT_004de5b0 + DAT_004d4bb4 * 4),(int)lVar2,uVar3,uVar4);
    uVar3 = 0;
    lVar2 = __ftol();
    FUN_00435fa0(*(void **)(DAT_004de5b0 + DAT_004d4bb0 * 4),0,(int)lVar2,uVar3);
    FUN_00435c80(*(void **)(DAT_004de5b0 + DAT_004d4bb4 * 4));
    FUN_00435c80(*(void **)(DAT_004de5b0 + DAT_004d4bb0 * 4));
  }
  FUN_0042d940();
  iVar1 = FUN_0042da40();
  FUN_0042e1a0(iVar1);
  FUN_0042e000();
  _DAT_004d5bc8 = 1;
  return;
}


