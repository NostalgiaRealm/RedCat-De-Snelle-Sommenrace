
/* ==== FUN_1000f7fe @ 1000f7fe ==== 
 * signature: undefined4 __cdecl FUN_1000f7fe(byte * param_1, byte * param_2, uint * param_3)
 * body: 1000f7fe-1000f85a
 */

undefined4 __cdecl FUN_1000f7fe(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_1000f855:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_1000f82f:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_1000f855;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_1000f82f;
    }
    uVar2 = 0;
  }
  return uVar2;
}


