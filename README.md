# Adventurer's Guild
## Game Design Document — Version 0.3

**Project:** Adventurer's Guild  
**Genre:** 2D top-down RPG / Guild Management Simulation  
**Primary Focus:** Guild management, adventurer recruitment, quest generation, and guild development  
**Future Features:** Exploration, combat, character progression, and town defense  
**Technology Direction:** Godot, C++, C#, and PostgreSQL

---

# 1. Game Overview

## 1.1 Concept

The player takes the role of the Master of a struggling adventurer's guild.

The guild has fallen into disrepair and has very little money, few resources, and limited facilities. The player's primary responsibility is to rebuild the guild, manage its finances, recruit adventurers, assign quests, and gradually establish a successful organization.

The player initially focuses on managing the guild rather than directly participating in combat.

As the guild grows, the player gains access to better facilities, more capable adventurers, more valuable quests, and additional responsibilities.

Eventually, the player will also be able to leave the guild, explore the world, fight enemies, complete quests personally, and defend the guild when necessary.

The game should gradually transition from a small management-focused experience into a larger RPG experience.

## 1.2 Main Gameplay Goals

The primary goals are:

- Rebuild and improve a run-down adventurer's guild.
- Recruit adventurers and develop their abilities.
- Generate, manage, and assign quests.
- Maintain the guild's finances.
- Improve guild popularity and reputation.
- Keep adventurers satisfied and motivated.
- Manage increasingly difficult quests and threats.
- Expand the guild's facilities and capabilities.
- Eventually participate in exploration and combat personally.

## 1.3 Core Gameplay Philosophy

The guild is the center of the game.

The player should initially feel responsible for nearly everything that happens within the organization. As the guild develops, the player can delegate responsibilities to employees and spend more time on other activities.

Progression should feel earned. Better facilities, stronger adventurers, and more difficult quests should become available as the guild establishes itself.

The game should also provide consequences for poor management, but failures should generally create challenges rather than immediately ending a player's progress.

---

# 2. The Guild

## 2.1 Starting Conditions

The player begins as the Master of an established but struggling guild.

The guild needs repairs and improvements. Its facilities are limited, and the player must manage most operations personally.

The player begins with a starting amount of guild gold and some initial popularity.

The current database starting values are:

- Guild gold: 1,000.
- Guild popularity: 10.

These values can be adjusted during balancing.

## 2.2 Guild Management

The guild is the primary management location.

The player will eventually manage:

- Guild finances.
- Buildings and facilities.
- Adventurer registration.
- Adventurer assignments.
- Quest generation and completion.
- Employee hiring.
- Guild popularity.
- Adventurer morale.
- Repairs and upgrades.
- Guild progression.

Initially, the Master handles most responsibilities personally.

As the guild grows, employees can take over certain responsibilities.

## 2.3 Guild Facilities

The guild will contain multiple buildings and functional areas.

Potential facilities include:

| Facility | Purpose |
|---|---|
| Reception | Register adventurers and receive quest requests. |
| Bar | Provide a place for adventurers to socialize and potentially improve morale. |
| Tables / Common Area | Give adventurers a place to gather and interact. |
| Treasury | Manage guild finances. |
| Infirmary | Help injured adventurers recover. |
| Quarters | Provide accommodations for adventurers. |
| Blacksmith | Eventually provide equipment-related services. |
| Training Grounds | Improve adventurer abilities. |
| Library | Provide knowledge, research, or other progression bonuses. |
| Storage | Hold guild resources and supplies. |

These facilities are intended to have different functions and benefits.

Not all facilities need to be available at the beginning.

## 2.4 Building Upgrades

Buildings can be upgraded through multiple levels.

The current intended database approach is to have one catalog table containing every building and every possible level as its own record.

For example:

| Building ID | Building | Level | Cost |
|---:|---|---:|---:|
| 1 | Bar | 1 | 100 |
| 2 | Bar | 2 | 250 |
| 3 | Bar | 3 | 500 |
| 4 | Infirmary | 1 | 200 |
| 5 | Infirmary | 2 | 400 |

The guild's ownership table references the catalog record corresponding to its current building level.

The catalog contains the building's predefined information, such as:

- Building name.
- Building type or identifier.
- Building level.
- Upgrade cost.
- Image.
- Future bonuses and statistics.

The ownership table records which buildings a particular guild owns.

The intention is to avoid creating a separate copy of every building definition for every player.

## 2.5 Employees and Delegation

The Master initially performs most guild responsibilities.

As the guild develops, employees can be hired to take over certain tasks.

Potential employees include:

- Receptionist.
- Barkeeper.
- Other guild workers.

The receptionist is particularly important.

Eventually, the receptionist may be able to:
- Receive quest requests.
- Present available quests.
- Assign quests to adventurers.
- Handle routine registration and administrative tasks.

The Master may establish rules for which quests the receptionist is allowed to assign.

For example, the Master could establish a maximum acceptable quest risk.

This would allow the guild to operate without requiring the player to personally approve every single action.

---

# 3. Guild Popularity and Reputation

Guild popularity is separate from individual adventurer morale.

Popularity represents the guild's overall standing and reputation.

It influences how the outside world interacts with the guild.

## 3.1 Popularity Effects

Higher popularity can result in:

- More adventurers applying to join.
- Better-quality adventurer applicants.
- More available quest opportunities.
- More valuable contracts.
- Improved standing within the surrounding community.

Lower popularity can result in:

- Fewer applicants.
- Less desirable adventurers.
- Fewer or lower-value quest opportunities.
- Reduced trust from the surrounding community.

## 3.2 Factors Affecting Popularity

Potential factors include:

- Successfully completed quests.
- Failed quests.
- Unresolved threats.
- Rewarding adventurers appropriately.
- Guild condition and appearance.
- Facility quality.
- Available accommodations.
- Employee quality.
- How the guild treats its adventurers.

Popularity should reflect the guild's overall performance rather than just the number of quests completed.

---

# 4. Adventurers

## 4.1 Recruitment

Adventurers periodically arrive at the guild looking for work.

The number and quality of applicants are influenced by guild popularity.

The player can review applicants and decide which adventurers to register.

Initially, the game will focus on individual adventurers rather than adventurer parties.

Party-based assignments are not part of the initial design.

## 4.2 Adventurer Attributes

Adventurers will have individual statistics that influence their abilities and suitability for quests.

Current planned attributes include:

- Level.
- Experience.
- HP.
- Stamina.
- Strength.
- Speed.
- Rank.
- Morale.

Additional attributes may be introduced later.

The database currently uses an individual adventurer level and a rank relationship.

## 4.3 Adventurer Ranks

Adventurers use the following rank system:

- D
- C
- B
- A
- S

Rank should represent an adventurer's overall capability.

It should not be determined exclusively by level.

Factors that may contribute to rank include:

- Attributes.
- Skills.
- Equipment.
- Experience.
- Overall combat capability.

An adventurer's rank helps determine which quests they are qualified or suitable to attempt.

## 4.4 Adventurer Morale

Morale is separate from guild popularity.

It represents an individual adventurer's satisfaction and willingness to continue working for the guild.

Morale can influence:

- Willingness to accept dangerous quests.
- Whether an adventurer refuses an assignment.
- Whether an adventurer decides to leave the guild.
- General loyalty and retention.

Potential morale influences include:

- Quest rewards.
- Treatment by the guild.
- Injuries.
- Recovery conditions.
- Dangerous assignments.
- Facility quality.
- Accommodations.

The current database design uses a default morale value of 100.

## 4.5 Adventurer Status

Adventurers should have a status indicating what they are currently doing.

Potential statuses:

- Available.
- Assigned.
- Recovering.
- Departed.

Adventurers should generally not be permanently deleted when they leave the guild.

Keeping their records allows the game to preserve historical quest information and guild history.

## 4.6 One Quest at a Time

An adventurer can only have one active quest at a time.

The current intended database relationship is to store the assigned adventurer's ID in the quest record.

An unassigned quest has no assigned adventurer.

The database should enforce the rule that an adventurer cannot have multiple simultaneously assigned quests.

---

# 5. Quest System

## 5.1 Overview

Quests are one of the main ways the guild earns money, improves popularity, and provides work for adventurers.

Quest generation should produce varied opportunities rather than repeatedly presenting identical quests.

The game will use predefined generation parameters and randomized values to create individual quests.

The quest generation system should be flexible enough to support different enemy types, quantities, locations, ranks, rewards, and deadlines.

## 5.2 Quest Types

Potential quest types include:

- Gathering.
- Exploration.
- Escort.
- Elimination.
- Investigation.
- Rescue.
- Protection.
- Boss elimination.

These types can be predefined in the game code.

Quest names, descriptions, and other presentation details can also be generated or assigned through the game code when a quest is created.

The quest record stores the actual name and description generated for that particular quest.

## 5.3 Quest Generation Parameters

The `quest_templates` table is being used as a parameter table for quest generation.

It is not necessarily a traditional template containing a complete quest description.

Instead, it contains ranges and values that the game uses to generate a quest.

Current intended parameters include:

- Minimum number of enemies.
- Maximum number of enemies.
- Minimum enemy ID.
- Maximum enemy ID.
- Minimum payment.
- Maximum payment.
- Minimum deadline.
- Maximum deadline.
- Quest difficulty.
- Rank associated with the generation parameters.

For example, a parameter record could specify:

| Parameter | Value |
|---|---:|
| Minimum enemies | 1 |
| Maximum enemies | 5 |
| Minimum enemy ID | 1 |
| Maximum enemy ID | 4 |
| Minimum payment | 100 |
| Maximum payment | 175 |
| Minimum deadline | 12 hours |
| Maximum deadline | 24 hours |

The game randomly selects values within the defined ranges.

**Important:** Enemy IDs are identifiers, not difficulty values. Using minimum and maximum IDs works as long as the game controls the IDs and the intended enemies occupy the selected range. This is a deliberate initial simplification. A separate enemy relationship table can replace this approach later.

## 5.4 Enemy Catalog

Enemies are stored in their own database table.

This catalog is needed for quest generation even before the player can personally fight enemies.

Current enemy information includes:

- Enemy ID.
- Enemy name.
- Enemy level.
- HP.
- Strength.
- Speed.
- Image.
- Enemy rank.

Additional enemy properties, attacks, defenses, abilities, and drops can be added later.

## 5.5 Quest Generation Process

A typical generation process will work as follows:

1. The game selects an appropriate quest-generation parameter record.
2. It retrieves the minimum and maximum enemy quantities.
3. It randomly selects the number of enemies.
4. It selects an enemy using the configured enemy ID range.
5. It randomly selects the payment.
6. It randomly selects the deadline duration.
7. It calculates the generated quest's difficulty.
8. It determines the quest's final rank.
9. It selects an appropriate location.
10. It generates the quest name and description.
11. It saves the actual quest values in the `quests` table.

The generated quest should retain its actual values even if the generation parameters change later.

## 5.6 Quest Difficulty and Rank

Quest difficulty and rank are related but separate concepts.

The current plan is to store difficulty in both:

- `quest_templates`: The difficulty value associated with the generation parameters.
- `quests`: The actual calculated difficulty of the generated quest.

The number and type of enemies can affect the final difficulty.

For example, a quest with three Goblins should generally be easier than an otherwise identical quest with six Goblins.

A possible calculation is:

`Quest difficulty = Base difficulty + Enemy quantity and type modifiers`

The exact formula and rank thresholds are not finalized.

The generated quest's final rank should be stored in `quests`.

This allows the final rank to increase if the generated enemy combination makes the quest more difficult than its original generation rank.

## 5.7 Quest Payment and Deadlines

Payment and deadline durations are generated using minimum and maximum values.

The game selects the actual payment and deadline when generating the quest.

The generated quest stores:

- Actual payment.
- Creation game minute.
- Deadline game minute.

For example, if a quest is generated at game minute 1,200 and has a deadline 18 hours later:

`Deadline = 1,200 + (18 × 60)`

`Deadline = 2,280`

Quest deadlines use the in-game clock rather than real-world timestamps.

Changing future generation parameters should not change the payment or deadline of quests that already exist.

## 5.8 Quest Assignment

Adventurers can claim available quests.

Before accepting a quest, the game evaluates whether the adventurer is suitable.

Factors may include:

- Adventurer rank.
- Adventurer level.
- Strength.
- Speed.
- Equipment.
- Injuries.
- Stamina.
- Quest difficulty.
- Enemy statistics.

An adventurer should only have one active quest at a time.

The quest record stores the assigned adventurer ID.

## 5.9 Survival Chance

Survival chance depends on both the quest and the adventurer attempting it.

The same quest can have different estimated survival chances for different adventurers.

For example:

| Adventurer | Quest | Estimated survival chance |
|---|---|---:|
| Adventurer A | Goblin Camp | 90% |
| Adventurer B | Goblin Camp | 75% |
| Adventurer C | Goblin Camp | 45% |

Survival chance should be calculated when an adventurer attempts to claim the quest.

The final formula is not yet decided.

The game should not rely solely on adventurer rank. Individual attributes and other factors should matter.

## 5.10 Quest Outcomes

Quest outcomes are probabilistic.

The game calculates the chance of success based on the adventurer and quest.

Successful quests can provide:

- Guild payment.
- Adventurer experience.
- Guild popularity.
- Other rewards or benefits.

Failed quests primarily result in injuries, recovery time, lost resources, or other consequences.

Permanent death is not part of the initial design.

The intention is for failures to create management challenges rather than immediately remove important adventurers from the game.

## 5.11 Quest Status

Potential quest statuses:

- Available.
- Assigned.
- Completed.
- Failed.
- Expired.

Quest records should remain available for historical purposes after completion.

---

# 6. Locations and the World

Locations represent places where quests and future exploration can take place.

The current database design includes:

- Location ID.
- Location name.
- X coordinate.
- Y coordinate.
- Map/image reference.
- Associated rank.

The location rank can help determine which quests are appropriate for a particular area.

Different locations can contain different enemies and quest opportunities.

The world is initially a setting for the guild and its quests. Full exploration is planned for a later development phase.

The surrounding town is not intended to become a full town-management simulation. The main focus remains rebuilding and operating the guild.

---

# 7. Game Economy

The guild has its own gold balance.

The current database starting value is 1,000 gold.

Gold is used for:

- Building repairs.
- Building upgrades.
- Employee hiring.
- Quest-related expenses.
- Other guild improvements.

Quests provide payment when completed successfully.

The economy should require the player to make meaningful financial decisions.

The player should balance spending on facilities and employees against the need to maintain enough money to operate the guild.

More detailed expenses, recurring costs, and reward balancing will be developed later.

---

# 8. Injuries, HP, and Stamina

## 8.1 HP

The Master and adventurers have HP.

HP represents their current health.

The player character's current database design includes an HP value.

Maximum HP and additional health progression rules can be expanded later.

## 8.2 Stamina

The Master and potentially adventurers use stamina for physical actions.

Potential uses include:

- Running.
- Dodging.
- Attacking.
- Other strenuous activities.

Stamina regenerates over in-game time.

## 8.3 Regeneration

HP and stamina regenerate over time.

Regeneration should use the in-game clock.

Because the game clock pauses while the game is closed, regeneration should not occur while the player is offline.

The game needs to preserve enough information about HP and stamina to calculate recovery correctly when loading a save.

## 8.4 Injuries

Injuries are planned as part of the quest failure and recovery system.

Failed quests can injure adventurers.

Injuries may affect:

- HP.
- Attributes.
- Quest suitability.
- Recovery time.
- Morale.

The detailed injury system is postponed until later development.

---

# 9. The Player Character — Guild Master

The player controls the guild's Master.

Initially, the Master primarily handles management responsibilities.

Eventually, the Master will become a playable RPG character.

Potential future activities include:

- Exploring locations.
- Fighting enemies.
- Completing quests.
- Gathering resources.
- Leveling up.
- Obtaining equipment.
- Defending the guild.

The player character will have attributes such as:

- Level.
- Experience.
- HP.
- Stamina.
- Strength.
- Speed.

The player character should be able to progress independently of the adventurers.

Direct combat and exploration are not required for the initial guild-management prototype.

---

# 10. Threat Escalation and Town Defense

One of the long-term systems is the escalation of unresolved threats.

The player should not be surprised by a sudden catastrophic attack without warning.

Instead, the game should communicate increasing danger through a series of events.

## 10.1 Escalation Stages

A possible progression:

**Stage 1 — Initial Reports**

The guild receives reports about dangerous monsters, missing people, or unusual activity.

**Stage 2 — Worsening Reports**

Reports become more serious. More people are affected, and the threat becomes harder to ignore.

**Stage 3 — Nearby Attacks**

Monsters begin attacking people or locations near the town.

**Stage 4 — Warning of an Approaching Threat**

Scouts or other NPCs warn the guild that a dangerous group of monsters is approaching.

**Stage 5 — Town Attack**

The town or guild comes under attack.

The player must respond by defending the area or dealing with the threat.

## 10.2 Player Responsibility

Eventually, the Master may need to personally participate in dangerous quests or defend the guild.

This creates a reason for the player to develop their own character rather than relying entirely on hired adventurers.

## 10.3 Failure and Recovery

If the player fails to defend the guild or town, the consequences can be severe.

Potential outcomes include:

- Guild destruction.
- Loss of facilities.
- Loss of resources.
- Loss of town support.
- Restarting the guild.
- Relocating with surviving resources.

This is a long-term system and is not required for the initial prototype.

---

# 11. Time System

## 11.1 In-Game Clock

The game has an in-game clock that advances while the player is playing.

The current design uses a total in-game-minute counter.

The guild's `game_time` value stores the current game time.

Quest creation and deadlines use this same clock.

## 11.2 Offline Time

The game clock does not advance while the game is closed.

For example:

- The player closes the game at 11:00 AM.
- The player returns several hours later.
- The game resumes at 11:00 AM.

Quest deadlines and regeneration do not advance while the game is closed.

## 11.3 Day Length

A 24-minute real-world day has been discussed.

Under that system:

- One real minute equals one in-game hour.
- A full in-game day lasts 24 real minutes.

This is a proposed time scale, not a finalized decision.

The time scale should be configurable in the game code.

## 11.4 Sleep

The player may be able to sleep to advance time.

Sleep could:

- Advance the clock to the next morning.
- Restore HP.
- Restore stamina.
- Automatically save the game.

Whether sleep is mandatory or optional has not been finalized.

The preferred direction is to allow the player to stay awake overnight rather than forcing sleep.

---

# 12. Saving and Loading

## 12.1 Guild-Based Saving

The player wants saving to be restricted to the guild.

The player should not be able to manually save while away from the guild.

Sleeping at the guild has been discussed as an automatic save opportunity.

## 12.2 Closing the Game

The game should not reset the day when closed.

Offline time should remain paused.

The suggested approach is to resume from the last saved state if the game is closed while the player is away from the guild.

The exact behavior for unsaved progress while away from the guild still needs to be finalized.

## 12.3 Save Data

The save system will eventually need to preserve:

- Player character.
- Guild information.
- Guild buildings.
- Employees.
- Adventurers.
- Adventurer statuses.
- Quest records.
- Current game time.
- Guild gold.
- Guild popularity.
- Character progression.
- Current HP and stamina.

The PostgreSQL database is intended to hold persistent player and game information when the backend is implemented.

Local save functionality can be developed before the online backend is finished.

---

# 13. Database Design

The database is being designed using PostgreSQL.

The current naming convention uses descriptive table and column names with snake_case.

The database will contain static catalogs and player-owned records.

## 13.1 Current Planned Tables

| Table | Purpose |
|---|---|
| `users` | Account information and authentication. |
| `player_character` | The player's guild Master. |
| `ranks` | Rank definitions. |
| `locations` | World and quest locations. |
| `enemy` | Enemy catalog. |
| `buildings` | Building catalog, including levels. |
| `guild` | Guild information and progression. |
| `guild_buildings` | Buildings owned by a guild. |
| `guild_employees` | Employees working for the guild. |
| `adventurers` | Adventurers registered with the guild. |
| `quest_templates` | Quest generation parameters. |
| `quests` | Individual generated quest records. |

## 13.2 Users

The `users` table stores account information.

Current fields:

- `id`
- `username`
- `password`

The password column will contain a hashed password, not the original plaintext password.

The column will remain named `password`.

## 13.3 Player Character

The `player_character` table stores the player's Master character.

Current fields include:

- `player_character_id`
- `user_id`
- `player_character_name`
- `player_character_xp_level`
- `player_character_experience`
- `player_character_hp`
- `player_character_stamina`
- `player_character_strength`
- `player_character_speed`
- `player_character_pic`

## 13.4 Ranks

The `ranks` table stores the rank catalog.

Ranks:

- D
- C
- B
- A
- S

The current design uses a rank ID and rank name.

The user is comfortable manually assigning rank IDs in order for the initial version rather than adding a separate rank-order column.

## 13.5 Locations

The `locations` table stores world locations.

Current fields include:

- `location_id`
- `location_name`
- `location_x`
- `location_y`
- `location_map`
- `location_rank_id`

## 13.6 Enemy

The `enemy` table stores enemy definitions.

Current fields include:

- `enemy_id`
- `enemy_name`
- `enemy_xp_level`
- `enemy_hp`
- `enemy_strength`
- `enemy_speed`
- `enemy_pic`
- `enemy_rank_id`

The enemy catalog is being implemented before the player combat system because quest generation needs to select enemies.

## 13.7 Buildings

The `buildings` table stores building definitions and all available building levels.

Current fields include:

- `building_id`
- `building_name`
- `building_type`
- `building_cost`
- `building_level`
- `building_pic`

Each level is a separate catalog record.

## 13.8 Guild

The `guild` table stores:

- `guild_id`
- `user_id`
- `guild_master_id`
- `guild_name`
- `guild_gold`
- `guild_popularity`
- `game_time`

The current default values are 1,000 gold and 10 popularity.

The game clock is stored as a total number of in-game minutes.

## 13.9 Guild Buildings

The `guild_buildings` table records which building catalog entries are owned by each guild.

Current fields:

- `guild_building_id`
- `guild_id`
- `building_id`
- `building_type`

The table separates shared building definitions from individual guild ownership.

## 13.10 Adventurers

The `adventurers` table stores individual guild members.

Current fields include:

- `adventurer_id`
- `adventurer_name`
- `guild_id`
- `adventurer_rank_id`
- `adventurer_pic`
- `adventurer_morale`
- `adventurer_status`
- `adventurer_level`

The adventurer's guild membership is stored through `guild_id`.

The current design keeps the assigned quest relationship in the `quests` table, not in `adventurers`.

## 13.11 Quest Templates

The `quest_templates` table stores generation parameters.

Current planned fields include:

- `quest_template_id`
- `min_number_enemies`
- `max_number_enemies`
- `min_enemy_id`
- `max_enemy_id`
- `min_payment`
- `max_payment`
- `min_deadline`
- `max_deadline`
- `quest_template_difficulty`
- `quest_template_rank_id`

Quest names, types, and descriptions can be assigned by the game code when generating the actual quest.

## 13.12 Quests

The `quests` table stores generated quests.

Current planned fields include:

- `quest_id`
- `quest_name`
- `quest_payment`
- `quest_number_enemies`
- `enemy_id`
- `quest_description`
- `quest_status`
- `quest_difficulty`
- `quest_created_game_minute`
- `quest_deadline_game_minute`
- `guild_id`
- `quest_location_id`
- `quest_rank_id`
- `quest_template_id`
- `assigned_adventurer_id`

The quest stores actual generated values.

The final rank can differ from the original generation rank if the generated enemy quantity or difficulty increases the quest's overall difficulty.

The survival chance is calculated for the adventurer attempting to claim the quest, rather than being treated as a permanent property of the quest.

## 13.13 Future Database Tables

The following tables are planned or possible future additions:

- `quest_template_enemies`: Connects quest generation parameters to multiple enemy types and their quantity ranges.
- `quest_enemies`: Stores the actual enemy types and quantities generated for an individual quest.
- `guild_employees`: Stores guild employees.
- `items`: Item catalog.
- `user_inventory`: Inventory records.
- `attacks`: Attack definitions.
- `enemy_attacks`: Enemy attack relationships.
- `attack_animations`: Attack animation information.

The enemy relationship tables are postponed until the basic quest-generation system is working.

Inventory, equipment, and battle-related tables are postponed until the player combat system is developed.

---

# 14. Technical Architecture

## 14.1 Main Technology Direction

The current recommended technology stack is:

| Technology | Responsibility |
|---|---|
| Godot | Game engine, rendering, scenes, UI, input, animation, audio. |
| GDScript | Game-engine integration and presentation logic. |
| C++ | Core game systems and calculations. |
| C# / ASP.NET Core | Backend, authentication, and online services. |
| PostgreSQL | Persistent game and account data. |

This architecture separates the game itself from the online services.

## 14.2 Godot

Godot will handle:

- 2D rendering.
- Sprites.
- Animation.
- Input.
- Audio.
- UI.
- Scenes.
- Menus.
- Visual effects.
- Game presentation.

## 14.3 GDScript

GDScript will primarily connect the game systems to Godot.

Examples:

- Button interactions.
- Opening menus.
- Displaying adventurer information.
- Updating quest panels.
- Managing scenes.
- Calling C++ game logic.

## 14.4 C++ Game Core

C++ will contain the core game systems.

Potential responsibilities:

- Character statistics.
- Adventurer progression.
- Quest generation.
- Quest difficulty calculations.
- Survival chance calculations.
- Quest resolution.
- Guild economy.
- Popularity.
- Morale.
- Building progression.
- Future combat and inventory systems.

The goal is to keep the core game logic as independent from Godot as practical.

Godot can communicate with this core through a GDExtension.

## 14.5 Backend

The backend is planned using C# and ASP.NET Core.

Potential responsibilities:

- User accounts.
- Authentication.
- Password verification.
- Cloud saves.
- Online services.
- Communication with PostgreSQL.

The game client should communicate with the backend through an API using HTTP and JSON.

The game client should never connect directly to PostgreSQL.

## 14.6 PostgreSQL

PostgreSQL will store persistent information.

The database will separate:

- Static game catalogs.
- Player-owned records.
- Guild-owned records.
- Generated quest records.
- Account information.

## 14.7 Development Without the Backend

The game should be developed locally before the online backend is fully implemented.

Local save functionality can be used during early development.

The backend and PostgreSQL integration can be added once the main gameplay systems are working.

---

# 15. Project Organization

A possible project structure:

```text
AdventurersGuild/
│
├── Game/
│   ├── Scenes/
│   │   ├── MainMenu/
│   │   ├── Guild/
│   │   ├── Adventurers/
│   │   └── Quests/
│   │
│   ├── Scripts/
│   │   ├── UI/
│   │   ├── Managers/
│   │   └── Integration/
│   │
│   ├── Assets/
│   │   ├── Sprites/
│   │   ├── Tilesets/
│   │   ├── Audio/
│   │   └── Fonts/
│   │
│   └── project.godot
│
├── GameCore/
│   ├── include/
│   └── src/
│
├── GodotExtension/
│   ├── include/
│   └── src/
│
├── Backend/
│   └── AdventurersGuild.API/
│
├── Database/
│   ├── schema.sql
│   └── seed_data.sql
│
└── Documentation/
    └── GameDesignDocument.md
```

CMake will be used for the C++ build system.

Git should be used for source control from the beginning.

Database schema changes should be managed carefully as development progresses.

---

# 16. Development Roadmap

The project should be developed in phases.

The goal is to establish a working game before adding every planned feature.

## Phase 1 — Foundation

- Set up the Godot project.
- Establish the project structure.
- Create the initial guild scene.
- Implement basic player movement and interaction.
- Establish the C++ core and Godot integration.
- Create the initial PostgreSQL schema.
- Establish basic saving and loading.

## Phase 2 — Guild Management

- Create the guild interior.
- Implement the guild interface.
- Display guild gold and popularity.
- Implement building ownership.
- Implement building upgrades.
- Add basic guild management interactions.

## Phase 3 — Adventurers

- Create the adventurer catalog and registration process.
- Implement adventurer statistics.
- Implement adventurer ranks.
- Implement morale.
- Implement adventurer statuses.
- Allow adventurers to join and leave the guild.

## Phase 4 — Quest Generation

- Implement the enemy catalog.
- Implement quest generation parameters.
- Randomize enemy quantities.
- Randomize payment and deadlines.
- Generate quest names and descriptions.
- Calculate quest difficulty.
- Determine the final quest rank.
- Store generated quests.

## Phase 5 — Quest Management

- Display available quests.
- Allow adventurers to claim quests.
- Enforce one active quest per adventurer.
- Calculate estimated survival chances.
- Resolve quest outcomes.
- Apply rewards and consequences.
- Update popularity and morale.

## Phase 6 — Guild Progression

- Expand the building system.
- Add more facilities.
- Implement employee hiring.
- Add employee responsibilities.
- Expand popularity and morale systems.
- Improve the economy.

## Phase 7 — Player RPG Systems

- Implement player combat.
- Add enemies and attacks.
- Add exploration.
- Add player progression.
- Add equipment and inventory.
- Add injuries and recovery systems.

## Phase 8 — World Threats

- Implement threat escalation.
- Add warning events.
- Add nearby monster attacks.
- Add town defense.
- Allow the Master to participate in dangerous quests.
- Implement consequences for failed defenses.

## Phase 9 — Online Services and Expansion

- Complete backend authentication.
- Integrate PostgreSQL persistence.
- Implement cloud saves.
- Expand content and progression.
- Balance quest generation and difficulty.
- Polish UI, animations, audio, and presentation.

---

# 17. Decisions Still to Be Finalized

The following topics have been discussed but are not completely settled.

| Topic | Current direction |
|---|---|
| Real-time day length | 24 real minutes per in-game day has been suggested, but not confirmed. |
| Sleeping | Sleep may advance time and restore HP/stamina; whether it is mandatory remains undecided. |
| Saving | Manual saves restricted to the guild; automatic saving when sleeping has been discussed. |
| Closing while away | Offline time pauses; exact handling of unsaved progress needs finalization. |
| HP/stamina regeneration | Regenerates using in-game time; exact persistence and recovery implementation needs finalization. |
| Maximum HP/stamina | Current values exist; maximum-value columns and progression rules are still to be developed. |
| Quest difficulty formula | Difficulty is intended in both generation parameters and generated quests; exact calculation is undecided. |
| Quest rank adjustment | Enemy type and quantity can increase the final quest rank. |
| Survival chance | Calculated for the adventurer claiming a quest; exact formula is undecided. |
| Multiple enemy types | Planned through relationship tables, but postponed. |
| Adventurer classes | Not decided. |
| Party quests | Not part of the initial version. |
| Permanent death | Not part of the initial design. |
| Inventory and equipment | Postponed until player combat is developed. |
| Injury system | Postponed until later development. |
| Town management | Not a primary gameplay focus. |
| Employee automation | Planned, but specific responsibilities and rules remain to be designed. |

---

# 18. Overall Design Direction

The most important part of Adventurer's Guild is the progression from a struggling organization into a successful and respected guild.

The early game should focus on the player's responsibilities as Master:

- Rebuilding the guild.
- Managing money.
- Recruiting adventurers.
- Generating quests.
- Keeping adventurers satisfied.
- Building a reputation.

The middle game should introduce more complex management, better facilities, more capable adventurers, and increasingly difficult quests.

The late game should expand the player's role beyond management. The Master should be able to explore, fight, complete quests, and protect the guild and surrounding town.

The guild should remain central to the experience even as the RPG elements become more important.

The game should be built incrementally, with a functional management and quest system established before introducing the more complicated combat, inventory, injury, and world-defense mechanics.

**Core vision: Build a struggling adventurer's guild into a respected organization, manage the people who depend on it, and eventually become strong enough to protect everything you've built.**