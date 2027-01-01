---
title: "Monitor Light Bar 2027 Build Journal"
github: "https://github.com/phillonczak/monitorbar2027"
description: "This is a monitor light bar, it is a smart dual-channel bar that has a manually routed 2 layer LED driver PCB, a wireless ESP NOW rotary desk puck, and home assistant. I am at my desk for a lot of my day and I want to protect my eyes since I don't really have a good light source, so I decided to make my own since the ones to buy are both expensive and they don't have the same features I want."
created_at: "2026-12-30"
---

# December 30, 2026- Light Bar Schematic and PCB (6.0 Hours)
Hello! This is my second Fabricate Project and I really enjoyed making the first one so I went back at it for something else I wanted to make. The idea is simple, a light bar that clamps to my monitor with a counterweight on the back to keep it up, and then a desk puck that I can use to change the light. I brainstormed the idea for a decent bit then made the GitHub repository and opened KiCad. This PCB was way more complicated than my last one (the first PCB I ever made). There were a lot more elements in it and I kept getting more ideas while setting it up to where it kept expanding. Eventually I got the schematic done and went to the real struggle, routing. I placed all the elements in the rectangle and attempted to manually route them but there were a lot of problems. I ended up routing what I could and then flooded the rest with B.Cu to finish up the GND I could not succeed with. At the end, DRC ran with 0 errors and 0 warnings.
**Total time spent: 6h**

<img width="1933" height="439" alt="Screenshot 2026-12-31 153555" src="https://github.com/user-attachments/assets/0f4d1017-ec3c-4cbe-a93f-90ec686bda94" />


# December 31, 2026- Desk Puck Schematic and PCB (1.0 Hour)
Now this was a lot easier then the light bar and it went a lot faster since it only needed like 3 elements. I did have to shift some things around since I tried to make it really compressed to get a smaller PCB but eventually it worked after I moved it. I routed ENC_A, ENC_B, and ENC_SW manually, then flooded B.Cu with GND to auto route the rest. I then hit DRC and got 0 issues where I then exported it into a gerbers.zip.
**Total time spent: 1h**

<img width="592" height="575" alt="image" src="https://github.com/user-attachments/assets/29caa067-6f36-41e6-9edf-8dd7ea36763e" />

# December 31, 2026- Onshape CAD and Full Assembly (2.0 Hours)
This part was pretty relaxing and it really helped with getting the visual and more of an understanding of what I was imagining. In a part studio I modeled a 99mm wide monitor hook with a 35mm counterweight tail and a 22.6mm face for the light bar PCB. I also modeled the desk puck box with a top wall usb c cutout, a removeable lid , and a 16mm rotary knob slot. I then exported the PCBS as .step files and lined everything up as an assembly and used it as the cover screenshot, while downloading the .step export.
**Total time spent: 2h**

<img width="1873" height="754" alt="Screenshot 2026-12-31 144207" src="https://github.com/user-attachments/assets/9fd230d0-0fa8-49a0-af27-44ddc3127309" />
<img width="1356" height="299" alt="Screenshot 2026-12-31 150231" src="https://github.com/user-attachments/assets/3e9eda1a-c638-4ca6-90ac-49d7a9a09807" />
<img width="1163" height="561" alt="image" src="https://github.com/user-attachments/assets/add0ad2f-0188-4e70-b821-147dd57b2776" />

# December 31, 2026- Firmware and Wrap Up (3.0 Hours)
Really more of a learning experience, I'm not too good at coding but I pretty much experienced with it and was understanding what I needed to make. I first broke down the actual things I needed to do like starting the radio, reading the dial and button clicks, as well as updating the status based on that. I worked on this for around 3 hours with my friends who were more experienced teaching me and guiding me through the process. I made it in two subfolders, one for the light and one for the puck and downloaded their .ino sketches. A lot of this was also just me facinating at how incredibly cool it was like really think about it, the puck can just connect to the light and adjust it?? That's pretty sick if you ask me.

<img width="940" height="814" alt="image" src="https://github.com/user-attachments/assets/ae1e0768-3d1d-423e-83b0-36246a59dff4" />

This time also included wrapping up the BOM, all the files in the repo, and getting everything submitted. 
##Total time spent:3h**

