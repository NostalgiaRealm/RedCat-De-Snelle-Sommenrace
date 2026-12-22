
/* ==== FUN_0044bdd0 @ 0044bdd0 ==== 
 * signature: undefined4 __stdcall FUN_0044bdd0(int * param_1, int * param_2, undefined4 * param_3)
 * body: 0044bdd0-0044be85
 */

undefined4 FUN_0044bdd0(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  char *pcVar5;
  
  iVar1 = 4;
  bVar4 = true;
  *param_3 = 0;
  piVar2 = param_2;
  piVar3 = &DAT_0045d248;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    pcVar5 = s__s__d____IUnknown_00474cec;
  }
  else {
    iVar1 = 4;
    bVar4 = true;
    piVar2 = param_2;
    piVar3 = &DAT_0045d2b8;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      pcVar5 = s__s__d____IInternetProtocolRoot_00474ccc;
    }
    else {
      iVar1 = 4;
      bVar4 = true;
      piVar2 = &DAT_0045d2a8;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *param_2 == *piVar2;
        param_2 = param_2 + 1;
        piVar2 = piVar2 + 1;
      } while (bVar4);
      if (!bVar4) {
        FUN_00449d60(s__s__d____No_interface_00474c98);
        return 0x80004001;
      }
      pcVar5 = s__s__d____IInternetProtocol_00474cb0;
    }
  }
  FUN_00449d60(pcVar5);
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


