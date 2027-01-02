
# Logs

01/01/2027

- Set up firmware

- Assigned IDs to 2 different STS3215 motors

- Struggling a lot with scaling components in Fusion. Components have both bodies and sketches, and trying to scale both creates really unexpected behaviour. The root issue was that I uploaded a physically large STL file and began working with it before scaling it down first, resulting in needing to scale down various cross-referencing components later. I will get around this next time by making sure imported STLs are the correct real-world dimensions and not 10x what will be printed before sketching atop them

31/12/2026

- Working on base mount for first sts3215 motor (As always, progress is visible in the STL files in the repo whenever I push changes. See baseServoMount and designWorkspace)

Requires: 

- Clearance below it so the connector can link (done)

- Opening for routing a daisy-chained connection to the complementary "bending" joint servo (in progress after testing preliminary code)

- Wide heavy base with all-around inward bottom edge for desk clamping

30/12/2026

- Learning to address and daisy-chain multiple sts3215 motors along a single UART bus. This feels quite a step up from your typical mg90s servos

29/12/2026

- Continued reading Modern Robotics

- Developed brackets for sts3215 servos (arm servos)

28/12/2026

- Reading Modern Robotics chapters 3-4

- I'm starting from Chapter 1 now instead, I want to avoid hiccups when I see terms I don't yet understand

- Routine logs might come a bit slower. I'm starting to really enjoy understanding the math modelling such iconic systems in robotics. I have more questions though and I want to answer them as I continue to work on this application...

27/12/2026

- Setting up and learning to use Fusion Add-In "FusionToGitHub" for pushing design updates to this repo

- It appears that when pushing via Fusion, a "CHANGELOG.md" appears that automatically describes the details of the push. Now this conflicts with the name of this "LOGS" file...

- Successfully replaced the previous mr105 models in /cad/constants with Fusion-pushed ones! I think I have the hang of this now

- Technically it is the 28th now. Shrunk the length of index_proxima while developing its hinge "receiver" side. Also finished reviewing basic linear algebra, including matrix linear transformations and matrix multiplication!

26/12/2026 

- Opened a repo for organizing CAD files for now and keeping logs. Feels a bit finnicky but hopefully worth it

21/12/2026 

-  Discovered that using Fusion STL exports are actually way higher fidelity than Blender STLs. I don't need to tighten brackets by 0.15mm anymore! I wish I learned this earlier

- Made MR105 bearing components (no longer dimensions +/- 0.15mm)

19/12/2026

- 608 and 629 bearings arrived. Realized that these are way too big to fit in fingers... 

- Scrapped 608, 629, 625 from design. Investigating MR105-2RS instead (5 x 10 x 4 mm)

18/12/2026

- Developed tolerance-aware bracket dimensions for 629, 625 bearings 

17/12/2026

-  Developed tolerance-aware bracket dimensions for 608 (2RS) bearing (8.15 inner pillar, 21.85 outer bracket)
