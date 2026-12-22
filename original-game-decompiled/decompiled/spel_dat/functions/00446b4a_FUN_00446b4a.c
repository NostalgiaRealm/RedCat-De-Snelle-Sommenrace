
/* ==== FUN_00446b4a @ 00446b4a ==== 
 * signature: undefined __thiscall FUN_00446b4a(void * this, int param_1)
 * body: 00446b4a-00446b4f
 */

void __thiscall FUN_00446b4a(void *this,int param_1)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  DVar2 = GetTickCount();
  if ((uint)(((param_1 * 1000) / *(int *)((int)this + 8)) / 100) <
      DVar2 - *(int *)((int)this + 0x18)) {
    DVar2 = GetTickCount();
    cVar1 = *(char *)((int)this + 0x1c);
    *(DWORD *)((int)this + 0x18) = DVar2;
    if (cVar1 == '\0') {
      iVar3 = *(int *)((int)this + 0x10) + -1;
    }
    else {
      iVar3 = *(int *)((int)this + 0x10) + 1;
    }
    *(int *)((int)this + 0x10) = iVar3;
    if (*(int *)((int)this + 0x54) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 2;
    }
    if ((*(int *)((int)this + 0x10) == iVar3) ||
       ((*(int *)((int)this + 0x54) != 0 &&
        ((*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) & 0xfffffffcU) == 4)))) {
      *(undefined4 *)((int)this + 0x10) = 0;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    }
    if (*(int *)((int)this + 0xc) == -2) {
      iVar3 = *(int *)((int)this + 0x10);
      if (iVar3 != -1) {
        if (*(int *)((int)this + 0x54) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 2;
        }
        if (iVar3 != iVar4 + -1) {
          return;
        }
      }
      *(bool *)((int)this + 0x1c) = cVar1 == '\0';
      if (cVar1 == '\0') {
        *(undefined4 *)((int)this + 0x10) = 1;
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        return;
      }
      *(int *)((int)this + 0x10) = iVar3 + -2;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    }
  }
  return;
}


