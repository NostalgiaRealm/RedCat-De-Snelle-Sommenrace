
/* ==== FUN_00439580 @ 00439580 ==== 
 * signature: undefined __thiscall FUN_00439580(void * this, int param_1)
 * body: 00439580-00439658
 */

void __thiscall FUN_00439580(void *this,int param_1)

{
  bool bVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_8;
  void *local_4;
  
  local_4 = (void *)FUN_0040caf0();
  iVar4 = 0;
  if (0 < DAT_0050b42c) {
    local_10 = 0;
    do {
      bVar1 = false;
      iVar2 = *(int *)(local_10 + 0xe8 + DAT_0050b428);
      if (0 < iVar2) {
        iVar3 = local_10 + 0x154;
        do {
          local_8 = *(int *)(iVar3 + DAT_0050b428);
          if (param_1 == *(int *)(local_8 * 0x50 + 4 + DAT_0050b3e0)) {
            bVar1 = true;
            FUN_00459740(*(void **)((int)this + 4),
                         *(undefined4 **)((int)*(void **)((int)this + 4) + 8),1,&local_8);
          }
          this_00 = local_4;
          iVar3 = iVar3 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        if ((bVar1) && (iVar2 = FUN_0040caa0(local_4,iVar4), (char)iVar2 == '\0')) {
          FUN_00483530((byte *)s___Bonuses_on_chunk__d_004b4d30);
          FUN_0040cb20(this_00,iVar4);
        }
      }
      iVar4 = iVar4 + 1;
      local_10 = local_10 + 0x984;
    } while (iVar4 < DAT_0050b42c);
  }
  return;
}


