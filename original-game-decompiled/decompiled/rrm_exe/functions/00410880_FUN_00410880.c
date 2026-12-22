
/* ==== FUN_00410880 @ 00410880 ==== 
 * signature: undefined __thiscall FUN_00410880(void * this, int param_1)
 * body: 00410880-004108f1
 */

void __thiscall FUN_00410880(void *this,int param_1)

{
  int iVar1;
  
  FUN_004262e6((byte *)s_Add_value___d_0046558c);
  iVar1 = *(int *)((int)this + 0x12f);
  if (iVar1 < 5) {
    if (param_1 == 0) {
      if (0 < *(int *)((int)this + 299)) {
        *(int *)((int)this + 0x12f) = iVar1 + 1;
        *(int *)((int)this + 299) = *(int *)((int)this + 299) * 10;
        FUN_00410270(this);
        return;
      }
    }
    else {
      *(int *)((int)this + 0x12f) = iVar1 + 1;
      *(int *)((int)this + 299) = param_1 + *(int *)((int)this + 299) * 10;
    }
  }
  FUN_00410270(this);
  return;
}


