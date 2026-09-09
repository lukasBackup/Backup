# Exercise 1.1
#Problem-Domain #Application-Domain
Imagine a system that is intended to administer teaching activities at individual departments of a university (Department of Computer Science, Electronic Systems etc.). It should be able to handle and organize all central administrative processes around students and lecturers as well as the planning and delivery of courses. The system will be used by semester secretaries, lecturers and students. Note however, that booking of rooms will handled by a different centralised system as each department is able to book rooms across all other departments.
1. Identify objects relevant to consider for this system
    - User
      - Student
      - Admin
        - Lecturer
        - Secretary
    - Schedule
    - Course
    - Activity
      - Lecture
      - Meeting
    - Material
2. Discuss which objects belongs to the problem domain of this system, and what belongs to the application domain. Is there anything that belongs to both?

# Exercise 1.2
#System-Definition
Make a system definition of the system to administer a university (same system as imagined in exercise 1.1). Use FACTOR to formulate the system definition.
  - *Functionality:*
    - Plan activities and courses.
    - See a schedule of all relevant, upcoming activities.
    - Assign students to courses.
  - *Application domain:*
    - The students, lectures and study secretaries.
  - *Conditions:* 
    - University.
    - Hundreds of daily users.
    - Integrity
    - Online.
    - Maximize cost effectiveness
  - *Technology:* 
    - Website.
    - Cheap server.
  - *Objects:* 
    - Users.
    - Courses.
    - Activities.
    - Lecture materials.
  - *Responsibility:*
    - Student schedule and lecturer planner tool.

# Exercise 1.3
#System-Definition #Semester-Project
Make a system definition of the system for your semester project. Use FACTOR to formulate the system definition.



The FACTOR analysis
- Functionality. System functions to support the application domain tasks
- Application domain. Parts of an organization that administrate, monitor or control a problem domain
- Conditions. Conditions under which the system will be developed and used
- Technology. Technology used to develop the system and technology on which the system will operate
- Objects. Main objects in the problem domain (consider the types of objects, i.e. the classes)
- Responsibility. The systems overall responsibility in relation to its context