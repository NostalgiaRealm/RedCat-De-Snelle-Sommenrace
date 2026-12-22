
/* ==== FUN_00441b50 @ 00441b50 ==== 
 * signature: int __fastcall FUN_00441b50(int * param_1)
 * body: 00441b50-00441c34
 */

int __fastcall FUN_00441b50(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  int local_4;
  
  iVar2 = 0;
  if (param_1[1] < 1) {
    return -1;
  }
  local_4 = 0;
  do {
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((local_4 < 0) || (param_1[1] <= iVar2)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar2 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar1 = 0x10;
    bVar5 = true;
    pcVar3 = (char *)(*param_1 + 4 + local_4);
    pcVar4 = &stack0x00000004;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    local_4 = local_4 + 0x130;
    if (param_1[1] <= iVar2) {
      return -1;
    }
  } while( true );
}


