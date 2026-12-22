
/* ==== FUN_0043ee60 @ 0043ee60 ==== 
 * signature: int __fastcall FUN_0043ee60(int * param_1)
 * body: 0043ee60-0043efc5
 */

int __fastcall FUN_0043ee60(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar2 = *(int *)((int)param_1 + 0x46);
  if (iVar2 == -1) {
    return -1;
  }
  do {
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar2 < 0) || (param_1[1] <= iVar2)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar2 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar1 = 0x10;
    bVar5 = true;
    pcVar3 = (char *)(*param_1 + 4 + iVar2 * 0x70);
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
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar2 < 0) || (param_1[1] <= iVar2)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar2 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar2 = *(int *)(*param_1 + 0x68 + iVar2 * 0x70);
    if (iVar2 == -1) {
      return -1;
    }
  } while( true );
}


