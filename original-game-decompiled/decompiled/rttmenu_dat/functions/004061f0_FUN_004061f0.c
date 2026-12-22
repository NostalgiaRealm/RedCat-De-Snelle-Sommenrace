
/* ==== FUN_004061f0 @ 004061f0 ==== 
 * signature: int __thiscall FUN_004061f0(void * this, int * param_1)
 * body: 004061f0-00406241
 */

int __thiscall FUN_004061f0(void *this,int *param_1)

{
  int iVar1;
  
  *(int *)((int)this + 4) = *param_1;
  *(int *)((int)this + 8) = param_1[1];
  if (*param_1 == 0 && param_1[1] == 0) {
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  else {
    iVar1 = FUN_00406250((int)this);
    *(int *)((int)this + 0xc) = iVar1;
  }
  return (int)this;
}


