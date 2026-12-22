
/* ==== FUN_0044dc50 @ 0044dc50 ==== 
 * signature: int __thiscall FUN_0044dc50(void * this, int param_1)
 * body: 0044dc50-0044dc99
 */

int __thiscall FUN_0044dc50(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00410860(param_1);
  iVar2 = 0;
  while (((char)*(int *)((int)this + 0xc) == '\0' || (*(int *)this != iVar1))) {
    iVar2 = iVar2 + 1;
    this = (void *)((int)this + 0xd);
    if (3 < iVar2) {
      FUN_00483530((byte *)s__s__d____Error_finding_bubble_ob_004ba858);
      return -1;
    }
  }
  return iVar2;
}


