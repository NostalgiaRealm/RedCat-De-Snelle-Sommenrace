
/* ==== FUN_004065d7 @ 004065d7 ==== 
 * signature: undefined FUN_004065d7(void)
 * body: 004065d7-004065d7
 */

undefined4 FUN_004065d7(undefined *param_1)

{
  LPCSTR lpFileName;
  HANDLE hFindFile;
  BOOL BVar1;
  _WIN32_FIND_DATAA *lpFindFileData;
  _WIN32_FIND_DATAA _Stack_150;
  _FILETIME _Stack_10;
  undefined4 uStack_8;
  
  lpFindFileData = &_Stack_150;
  lpFileName = FUN_00403774(param_1);
  hFindFile = FindFirstFileA(lpFileName,lpFindFileData);
  if ((hFindFile != (HANDLE)0xffffffff) &&
     (FindClose(hFindFile), ((byte)_Stack_150.dwFileAttributes & 0x10) == 0)) {
    FileTimeToLocalFileTime(&_Stack_150.ftLastWriteTime,&_Stack_10);
    BVar1 = FileTimeToDosDateTime(&_Stack_10,(LPWORD)((int)&uStack_8 + 2),(LPWORD)&uStack_8);
    if (BVar1 != 0) {
      return uStack_8;
    }
  }
  return 0xffffffff;
}


