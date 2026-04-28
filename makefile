build: delite
	g++ -g ./src/*.cpp -I../SDL3-3.2.26/x86_64-w64-mingw32/include -I../SDL3_image-3.2.4/x86_64-w64-mingw32/include -I../SDL3_ttf-3.2.2/x86_64-w64-mingw32/include -I./include ../SDL3-3.2.26/x86_64-w64-mingw32/lib/libSDL3.dll.a ../SDL3_image-3.2.4/x86_64-w64-mingw32/lib/libSDL3_image.dll.a ../SDL3_ttf-3.2.2/x86_64-w64-mingw32/lib/libSDL3_ttf.dll.a -o ./bin/Physics
                
test: build
	@echo "Build finish successfule"
	@./bin/*.exe

delite: 
	rm -f ./bin/*.exe

play:
	@./bin/*.exe

first add to github: 
	git init
	git add -A
	git commit
	git push