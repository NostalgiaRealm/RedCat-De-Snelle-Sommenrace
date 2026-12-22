
/* ==== FUN_00423e90 @ 00423e90 ==== 
 * signature: int __stdcall FUN_00423e90(void)
 * body: 00423e90-00423ec2
 */

int FUN_00423e90(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00423e30(iVar2);
    if (*(int *)(&DAT_004b186c + iVar1 * 0x1910) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return -1;
}


