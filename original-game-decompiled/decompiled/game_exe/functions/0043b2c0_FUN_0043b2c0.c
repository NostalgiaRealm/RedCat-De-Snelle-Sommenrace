
/* ==== FUN_0043b2c0 @ 0043b2c0 ==== 
 * signature: int __fastcall FUN_0043b2c0(int * param_1)
 * body: 0043b2c0-0043b425
 */

int __fastcall FUN_0043b2c0(int *param_1)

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
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar2 < 0) || (param_1[1] <= iVar2)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar2 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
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
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar2 < 0) || (param_1[1] <= iVar2)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar2 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar2 = *(int *)(*param_1 + 0x68 + iVar2 * 0x70);
    if (iVar2 == -1) {
      return -1;
    }
  } while( true );
}


