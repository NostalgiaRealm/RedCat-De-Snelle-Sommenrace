
/* ==== FUN_100160b4 @ 100160b4 ==== 
 * signature: int __stdcall FUN_100160b4(void)
 * body: 100160b4-100160e8
 */

int FUN_100160b4(void)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  
  iVar1 = FUN_100197b2(&DAT_1002da44,FUN_100193a6);
  LVar2 = GetMessageTime();
  *(LONG *)(iVar1 + 0x44) = LVar2;
  DVar3 = GetMessagePos();
  *(int *)(iVar1 + 0x48) = (int)(short)DVar3;
  *(int *)(iVar1 + 0x4c) = (int)(short)(DVar3 >> 0x10);
  return iVar1 + 0x34;
}


