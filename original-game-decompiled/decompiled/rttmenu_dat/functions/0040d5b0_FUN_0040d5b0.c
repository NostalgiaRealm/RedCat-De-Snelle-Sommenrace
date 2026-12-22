
/* ==== FUN_0040d5b0 @ 0040d5b0 ==== 
 * signature: undefined __cdecl FUN_0040d5b0(int param_1)
 * body: 0040d5b0-0040d72a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040d5b0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint uVar3;
  
  uVar2 = param_1 - 6;
  if (((uVar2 != 1) && (uVar2 != 2)) || (cVar1 = FUN_0042c1b0(), CONCAT31(extraout_var,cVar1) != 0))
  {
    if (DAT_0045b0d0 != 0) {
      if (uVar2 == 0) {
        FUN_004299a0(s_SRC002_wav_00459354,(char *)0x0,0);
      }
      else if (uVar2 == 1) {
        uVar3 = uVar2;
        cVar1 = FUN_0042c1b0();
        if (CONCAT31(extraout_var_00,cVar1) == 0) {
          FUN_004299a0(s_S004_wav_0045936c,(char *)0x0,uVar3);
        }
        else {
          FUN_004299a0(s_SRC003_wav_00459360,(char *)0x0,uVar3);
        }
      }
      else if (uVar2 == 2) {
        uVar3 = uVar2;
        cVar1 = FUN_0042c1b0();
        if (CONCAT31(extraout_var_01,cVar1) == 0) {
          FUN_004299a0(s_S004_wav_00459384,(char *)0x0,uVar3);
        }
        else {
          FUN_004299a0(s_SRC004_wav_00459378,(char *)0x0,uVar3);
        }
      }
    }
    _DAT_00458c0c = param_1;
    uVar3 = *(uint *)(&DAT_0046fa28 + DAT_00472088 * 0x110);
    DAT_0046e05c = uVar2;
    *(uint *)(&DAT_0046fa28 + DAT_00472088 * 0x110) = uVar2;
    if (uVar3 != DAT_0046e05c) {
      FUN_00407e94((&DAT_0046f920)[DAT_00472088 * 0x44]);
      if (DAT_0046e05c == 0) {
        FUN_004126ef();
        FUN_0040c804();
        FUN_0041270c(0x458730);
      }
      else if (uVar3 == 0) {
        FUN_004126ef();
        FUN_0040d72b();
        FUN_0041270c(0x458730);
      }
    }
    FUN_0040d3a1();
  }
  return;
}


