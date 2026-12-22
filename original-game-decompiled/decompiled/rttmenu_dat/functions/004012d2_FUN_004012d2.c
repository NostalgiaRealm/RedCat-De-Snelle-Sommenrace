
/* ==== FUN_004012d2 @ 004012d2 ==== 
 * signature: undefined __thiscall FUN_004012d2(void * this, int param_1, char param_2)
 * body: 004012d2-00401329
 */

void __thiscall FUN_004012d2(void *this,int param_1,char param_2)

{
  char cVar1;
  DWORD DVar2;
  
  (**(code **)(*(int *)this + 0xc))();
  FUN_00401280((int)this);
  DVar2 = GetTickCount();
  *(DWORD *)((int)this + 8) = DVar2;
  *(int *)((int)this + 4) = param_1;
  if (param_2 != '\0') {
    do {
      cVar1 = (**(code **)(*(int *)this + 0x10))();
    } while (cVar1 == '\0');
  }
  return;
}


