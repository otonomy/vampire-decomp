Put your own copy of the original client.dll in this folder: orig/client.dll.

The build reads it for the bytes the repository does not hold (the data the .asm.in templates leave as ORIGBYTES
holes) and `ninja verify` compares the DLL it builds with it. It must be the version this project matches:

    client.dll  SHA-1 39a2d2556f08090542f2d186320b9012a83ffb6b

configure.py --orig FILE takes a copy kept somewhere else.

Never commit it: .gitignore keeps orig/*.dll out of git, and the game's files are not ours to share.
