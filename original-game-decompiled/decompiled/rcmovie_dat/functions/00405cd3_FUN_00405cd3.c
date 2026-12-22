
/* ==== FUN_00405cd3 @ 00405cd3 ==== 
 * signature: int __stdcall FUN_00405cd3(void)
 * body: 00405cd3-00405cfd
 */

int FUN_00405cd3(void)

{
  int iVar1;
  
  if (DAT_0043d434 < DAT_0043d430) {
    iVar1 = DAT_0043d434;
    DAT_0043d434 = DAT_0043d434 + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


