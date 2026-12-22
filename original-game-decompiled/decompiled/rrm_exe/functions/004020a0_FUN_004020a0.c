
/* ==== FUN_004020a0 @ 004020a0 ==== 
 * signature: undefined __stdcall FUN_004020a0(void)
 * body: 004020a0-00402104
 */

void FUN_004020a0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_004049c0();
  FUN_00404a40(iVar1);
  while( true ) {
    piVar2 = (int *)FUN_004049c0();
    FUN_00404b00(piVar2);
    piVar2 = (int *)FUN_004049c0();
    FUN_00404a70(piVar2);
    piVar2 = (int *)FUN_004049c0();
    iVar1 = thunk_FUN_00404ab0(piVar2);
    piVar2 = (int *)FUN_004049c0();
    FUN_00404a90(piVar2);
    iVar3 = FUN_0042bf40(0x51);
    if ((iVar3 != 0) && (iVar3 = FUN_0042bf40(0x11), iVar3 != 0)) break;
    if (iVar1 == 3) {
      return;
    }
  }
  return;
}


