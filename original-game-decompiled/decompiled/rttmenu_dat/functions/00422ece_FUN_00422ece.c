
/* ==== FUN_00422ece @ 00422ece ==== 
 * signature: undefined __thiscall FUN_00422ece(void * this, int param_1)
 * body: 00422ece-00422f48
 */

void __thiscall FUN_00422ece(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (0 < param_1) {
    puVar1 = FUN_0041f334();
    iVar2 = FUN_0041f6e5((int)puVar1);
    if (param_1 <= iVar2) {
      if (*(char *)((int)this + 0x12) != '\0') {
        FUN_00422cc0(param_1);
        return;
      }
      *(int *)((int)this + 9) = param_1;
      FUN_004226be(this);
      return;
    }
  }
  puVar1 = FUN_0041f334();
  FUN_0041f6e5((int)puVar1);
  FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d_fo_004633a4);
  return;
}


