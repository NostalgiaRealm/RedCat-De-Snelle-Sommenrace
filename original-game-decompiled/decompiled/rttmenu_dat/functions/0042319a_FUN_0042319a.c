
/* ==== FUN_0042319a @ 0042319a ==== 
 * signature: undefined __thiscall FUN_0042319a(void * this, int param_1, int param_2)
 * body: 0042319a-00423264
 */

void __thiscall FUN_0042319a(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (0 < param_1) {
    puVar1 = FUN_0041f334();
    iVar2 = FUN_0041f43a((int)puVar1);
    if (param_1 <= iVar2) {
      iVar2 = param_1;
      puVar1 = FUN_0041f334();
      FUN_0041f4be(puVar1,iVar2);
      if (0 < param_2) {
        puVar1 = FUN_0041f334();
        iVar2 = FUN_0041f6e5((int)puVar1);
        if (param_2 <= iVar2) {
          *(int *)((int)this + 5) = param_1;
          FUN_00422cc0(param_2);
          FUN_004230c3((int)this);
          *(undefined1 *)((int)this + 0x12) = 0;
          return;
        }
      }
      puVar1 = FUN_0041f334();
      FUN_0041f6e5((int)puVar1);
      FUN_00423b10((byte *)s__s__d____Invalid_paragraph__d_ch_00463720);
      return;
    }
  }
  puVar1 = FUN_0041f334();
  FUN_0041f43a((int)puVar1);
  FUN_00423b10((byte *)s__s__d____Invalid_chapter__d__val_004636b4);
  return;
}


