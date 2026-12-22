
/* ==== FUN_00417970 @ 00417970 ==== 
 * signature: undefined __thiscall FUN_00417970(void * this, int param_1)
 * body: 00417970-00417a9f
 */

void __thiscall FUN_00417970(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar2 = FUN_00471ff0(&DAT_005006f4,*(int *)((int)this + 0x20));
    uVar3 = FUN_00471b40(iVar2);
    if (uVar3 == 0) {
      if ((param_1 < 0) || (*(int *)this <= param_1)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
      FUN_00467970(iVar2,(byte *)s__s___d__Invalid_gear_given__Nr__o_004a994c);
      if (*(int *)((int)this + 0x28) == -1) {
        iVar2 = FUN_00432960();
        cVar1 = FUN_00432c90(iVar2);
        if (cVar1 != '\0') {
          iVar2 = 1;
          pvVar4 = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)((int)this + 8));
          FUN_00471a50(pvVar4,iVar2);
        }
      }
      if (param_1 != *(int *)((int)this + 0x28)) {
        iVar2 = FUN_00432960();
        cVar1 = FUN_00432c90(iVar2);
        if (cVar1 != '\0') {
          iVar2 = 1;
          pvVar4 = (void *)FUN_00471ff0(&DAT_005006f4,
                                        *(int *)(*(int *)((int)this + 4) + param_1 * 0x14));
          FUN_00471a50(pvVar4,iVar2);
        }
        if ((-1 < *(int *)((int)this + 0x28)) && (*(int *)((int)this + 0x28) < *(int *)this)) {
          iVar2 = FUN_00432960();
          cVar1 = FUN_00432c90(iVar2);
          if (cVar1 != '\0') {
            iVar2 = 0;
            pvVar4 = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)((int)this + 0x24));
            FUN_00471a50(pvVar4,iVar2);
            iVar2 = FUN_00471ff0(&DAT_005006f4,
                                 *(int *)(*(int *)((int)this + 4) +
                                         *(int *)((int)this + 0x28) * 0x14));
            FUN_00471a70(iVar2);
          }
        }
      }
      FUN_00417800(this,param_1);
      FUN_004178c0((int)this);
      *(int *)((int)this + 0x28) = param_1;
    }
  }
  return;
}


