
/* ==== FUN_00406d62 @ 00406d62 ==== 
 * signature: undefined __stdcall FUN_00406d62(void)
 * body: 00406d62-00406dfb
 */

void FUN_00406d62(void)

{
  bool bVar1;
  undefined3 extraout_var;
  size_t sVar2;
  uint local_54 [17];
  int local_10;
  uint local_c;
  uint local_8;
  
  for (local_8 = 0; (int)local_8 < 10; local_8 = local_8 + 1) {
    bVar1 = FUN_0043dde0(local_8,&local_c);
    if (CONCAT31(extraout_var,bVar1) == 1) {
      FUN_0043de00(local_c);
    }
    FUN_0043f300(local_54,(uint *)(&DAT_00471d80 + local_8 * 0x4d));
    local_10 = *(int *)(&DAT_00471dc1 + local_8 * 0x4d);
    sVar2 = _strlen((char *)local_54);
    if ((sVar2 != 0) && (local_10 != 0)) {
      FUN_00406631(local_8,(char *)local_54,local_10);
    }
  }
  return;
}


