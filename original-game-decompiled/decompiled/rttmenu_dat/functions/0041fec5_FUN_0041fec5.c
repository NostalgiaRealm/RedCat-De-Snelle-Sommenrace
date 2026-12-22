
/* ==== FUN_0041fec5 @ 0041fec5 ==== 
 * signature: int __stdcall FUN_0041fec5(void)
 * body: 0041fec5-0041ff31
 */

int FUN_0041fec5(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 local_70;
  int local_6c;
  char local_68 [100];
  
  local_6c = 1;
  while( true ) {
    if (9 < local_6c) {
      return 0;
    }
    pbVar1 = (byte *)FUN_004084d0(0x473030);
    FUN_0043fed5(local_68,99,pbVar1);
    uVar2 = FUN_0043e350(local_68,&local_70);
    if ((uVar2 & 0xff) == 0) break;
    local_6c = local_6c + 1;
  }
  return local_6c + -1;
}


