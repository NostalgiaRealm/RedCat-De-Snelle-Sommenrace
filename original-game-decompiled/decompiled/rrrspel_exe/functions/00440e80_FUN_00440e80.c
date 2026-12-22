
/* ==== FUN_00440e80 @ 00440e80 ==== 
 * signature: int __thiscall FUN_00440e80(void * this, char * param_1)
 * body: 00440e80-00440f50
 */

int __thiscall FUN_00440e80(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(int *)((int)this + 4) < 1) {
    return -1;
  }
  iVar2 = 0;
  while( true ) {
    if (*(int *)((int)this + 0xc) == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar2 < 0) || (*(int *)((int)this + 4) <= iVar3)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar3 + *(int *)((int)this + 0x10)) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar1 = __strcmpi((char *)(*(int *)this + 0x20 + iVar2),param_1);
    if (iVar1 == 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x148;
    if (*(int *)((int)this + 4) <= iVar3) {
      return -1;
    }
  }
  return iVar3;
}


