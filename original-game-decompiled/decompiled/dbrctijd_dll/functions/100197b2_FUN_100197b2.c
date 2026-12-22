
/* ==== FUN_100197b2 @ 100197b2 ==== 
 * signature: int __thiscall FUN_100197b2(void * this, undefined * param_1)
 * body: 100197b2-10019828
 */

/* WARNING: Removing unreachable block (ram,0x100197d9) */

int __thiscall FUN_100197b2(void *this,undefined *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  if (*(int *)this == 0) {
    if (DAT_1002da08 == (DWORD *)0x0) {
      DAT_1002da08 = FUN_100194fb((DWORD *)&DAT_1002da0c);
    }
    iVar1 = FUN_1001953d((int)DAT_1002da08);
    *(int *)this = iVar1;
  }
  iVar1 = *(int *)this;
  pvVar2 = TlsGetValue(*DAT_1002da08);
  if ((pvVar2 == (LPVOID)0x0) || (*(int *)((int)pvVar2 + 8) <= iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + iVar1 * 4);
  }
  if (iVar1 == 0) {
    iVar1 = (*(code *)param_1)();
    FUN_100196ac(DAT_1002da08,*(int *)this,iVar1);
  }
  return iVar1;
}


