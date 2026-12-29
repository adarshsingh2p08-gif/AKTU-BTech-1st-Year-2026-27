# Introduction to AI & Prompt Engineering — Important Questions with Answers

Selected exam-oriented questions with concise model answers, arranged by unit. These are practice priorities, not verified PYQs. Algorithm questions may require a worked dataset or diagram in the exam.

## Unit 1

1. **Define AI and explain its scope and applications.**

   **Answer:** Artificial Intelligence (AI) is the field of creating systems that perform tasks normally requiring human intelligence, such as perception, learning, reasoning, language understanding and decision-making. Applications include healthcare diagnosis support, recommendation systems, fraud detection, robotics, education, transport, agriculture and customer service. AI systems depend on data, algorithms and computational resources.

2. **Differentiate Narrow, General and Super AI.**

   **Answer:** Narrow AI is designed for a specific task, such as image recognition or translation, and is the type widely deployed today. Artificial General Intelligence (AGI) would be able to learn and perform a broad range of intellectual tasks at a human-like level; it has not been achieved. Super AI is a hypothetical intelligence that would exceed human abilities across most domains.

3. **Compare AI, machine learning and deep learning.**

   **Answer:** AI is the broad field of building intelligent systems. Machine learning (ML) is a subset of AI in which systems learn patterns from data instead of relying only on explicitly written rules. Deep learning is a subset of ML that uses neural networks with multiple layers to learn complex representations, often from large datasets.

4. **Compare supervised, unsupervised and reinforcement learning.**

   **Answer:** Supervised learning trains on labelled examples and learns to predict labels or values (classification/regression). Unsupervised learning uses unlabelled data to discover structure, such as clusters or lower-dimensional representations. Reinforcement learning trains an agent through interaction with an environment, using rewards and penalties to learn a policy that maximises cumulative reward.

5. **Explain data preprocessing steps.**

   **Answer:** Data preprocessing prepares raw data for analysis or model training. Typical steps include collecting and integrating data, removing duplicates, handling missing values, correcting inconsistent records, detecting outliers, encoding categorical variables, scaling numerical features and splitting data into training, validation and test sets. Fit preprocessing transformations on training data to avoid data leakage.

## Unit 2

1. **Explain K-Nearest Neighbours and solve a KNN classification problem.**

   **Answer:** KNN is a supervised, instance-based algorithm. To classify a new point, calculate its distance from training points, select the (k) nearest neighbours and assign the majority class (optionally using distance-weighted voting). A common distance is Euclidean:
   \[
   d(x,y)=\sqrt{\sum_i(x_i-y_i)^2}.
   \]
   Scale features when their units differ. Choose (k) using validation; a small (k) can be noisy and a large (k) can oversmooth boundaries.

2. **Explain Naïve Bayes and K-Means clustering.**

   **Answer:** Naïve Bayes is a probabilistic classifier based on Bayes’ theorem and assumes features are conditionally independent given the class:
   \[
   P(C\mid X)\propto P(C)\prod_iP(x_i\mid C).
   \]
   K-Means is an unsupervised clustering algorithm. It selects (k) centroids, assigns each point to its nearest centroid, recomputes centroids as cluster means and repeats until assignments/centroids stabilise. Feature scaling and initial centroid choice affect results.

3. **Calculate accuracy, precision, recall and F1-score from a confusion matrix.**

   **Answer:** For binary classification, TP = true positives, TN = true negatives, FP = false positives and FN = false negatives:
   \[
   Accuracy=\frac{TP+TN}{TP+TN+FP+FN}
   \]
   \[
   Precision=\frac{TP}{TP+FP},\quad Recall=\frac{TP}{TP+FN}
   \]
   \[
   F1=2\frac{Precision\times Recall}{Precision+Recall}.
   \]
   Accuracy measures total correctness; precision measures reliability of positive predictions; recall measures how many actual positives are found.

4. **Explain neural-network layers, weights and CNN layers.**

   **Answer:** A neural network contains an input layer, one or more hidden layers and an output layer. Neurons calculate weighted sums plus biases and apply activation functions. Training adjusts weights and biases to reduce a loss function, typically using backpropagation and an optimiser. A CNN commonly uses convolution layers to learn local features, activation functions, pooling to reduce spatial size, and fully connected/output layers for prediction.

5. **Define NLP and give its applications.**

   **Answer:** Natural Language Processing (NLP) is a branch of AI that enables computers to analyse, understand and generate human language. Applications include machine translation, sentiment analysis, speech recognition, chatbots, text summarisation, information extraction, question answering and spam detection. NLP systems may use rule-based methods, statistical learning or neural language models.

## Unit 3

1. **Define generative AI and compare it with predictive AI.**

   **Answer:** Generative AI learns patterns in data and produces new content such as text, images, audio or code. Predictive AI estimates an outcome or class from input data, such as demand or disease risk. Generative systems answer “what content could be created?”, while predictive systems generally answer “what is likely to happen or which class applies?” Both can use machine-learning models.

2. **Explain LLM training, tokens and context windows.**

   **Answer:** A large language model is commonly pretrained on large text datasets to predict the next token, then may be instruction-tuned and aligned for useful responses. A token is a unit of text processed by the model; it may be a word, part of a word or punctuation. The context window is the maximum amount of tokenised input and generated text the model can consider in one interaction.

3. **Explain the effect of temperature on model output.**

   **Answer:** Temperature adjusts the randomness of token sampling from model probabilities. A lower temperature makes output more predictable and usually more consistent; a higher temperature increases variety and the chance of less expected choices. Temperature does not add knowledge or guarantee correctness. For factual tasks, use a lower setting and verify the result.

4. **Explain hallucination, knowledge cutoff and bias.**

   **Answer:** A hallucination is a plausible-sounding but incorrect or unsupported model output. A knowledge cutoff is the latest point covered by a model’s training knowledge; it may not know later events unless connected to updated sources. Bias occurs when data or model behaviour produces systematically unfair or skewed results. Reduce risks by checking reliable sources, providing context and testing outputs across groups.

5. **Discuss responsible AI use and academic integrity.**

   **Answer:** Responsible AI use requires accuracy checks, transparency, privacy protection, fairness, security and human oversight. Do not submit generated work as original if course rules prohibit it; cite or disclose AI assistance as required. Never upload confidential or personal information without permission. The student remains responsible for verifying facts, understanding the work and following institutional policy.

## Unit 4

1. **Explain predictive maintenance with a block diagram.**

   **Answer:** Predictive maintenance uses sensor and operational data to estimate equipment health and predict likely failures before they occur. A typical flow is sensors → data acquisition → preprocessing → feature extraction/model → health or failure prediction → maintenance alert/action. It can reduce unexpected downtime and maintenance cost, but depends on good sensor data and validated models.

2. **Discuss AI in code generation and cybersecurity.**

   **Answer:** AI coding tools can suggest code, explain errors, generate tests and assist documentation. Their output may contain bugs, insecure patterns or licensing concerns, so developers must review and test it. In cybersecurity, AI can help detect anomalies, classify malware, prioritise alerts and identify suspicious activity. Attackers can also use AI, so human oversight and layered security remain essential.

3. **Explain AI applications in healthcare and drug discovery.**

   **Answer:** In healthcare, AI can assist medical-image analysis, risk prediction, patient monitoring, triage and clinical workflow support. In drug discovery, it can screen candidate molecules, predict molecular properties and help identify possible targets. These systems support rather than replace qualified professionals; clinical validation, privacy, bias control and regulatory compliance are essential.

4. **Explain precision farming using AI.**

   **Answer:** Precision farming uses sensors, satellite/drone images, GPS and AI models to monitor field conditions and guide farm decisions. AI can estimate crop health, detect pests, predict yield, optimise irrigation and recommend fertiliser application. Targeted use of water and inputs can improve efficiency, but results depend on local data quality, affordability and farmer access.

5. **Discuss bias, data privacy and responsible AI.**

   **Answer:** Bias can enter through unrepresentative datasets, labels, model design or deployment conditions, causing unequal outcomes. Data privacy requires collecting only necessary data, obtaining valid consent, limiting access, securing storage and following applicable rules. Responsible AI also requires transparency, explainability where appropriate, testing, monitoring, accountability and a way to challenge harmful decisions.

## Unit 5

1. **Define prompt engineering and explain good-prompt principles.**

   **Answer:** Prompt engineering is the practice of designing instructions and context to guide an AI model towards a useful output. A good prompt states the task, supplies relevant context, identifies the audience, specifies constraints and output format, and includes examples or source material when useful. Ask for uncertainty to be stated and verify important claims.

2. **Improve a vague prompt with clear context and constraints.**

   **Answer:** Vague prompt: “Explain AI.” Improved prompt: “Explain artificial intelligence to a first-year B.Tech CSE student in about 150 words. Define AI, distinguish it from machine learning, give three practical applications and end with a two-line summary. Use simple language and do not invent statistics.” The improved prompt defines audience, scope, length, structure and accuracy constraints.

3. **Differentiate zero-shot and few-shot prompting.**

   **Answer:** Zero-shot prompting asks the model to perform a task without examples; it relies on the instruction and its learned capabilities. Few-shot prompting includes a small number of input-output examples to demonstrate the required pattern, style or format. Few-shot examples can improve consistency but should be representative and should not introduce incorrect assumptions.

4. **Explain role prompting and chain-of-thought prompting.**

   **Answer:** Role prompting assigns a task-relevant perspective, such as “act as a programming tutor”, to guide tone and scope; it does not grant special expertise or guarantee accuracy. Chain-of-thought prompting asks for a problem to be reasoned through in stages. For reliable use, request a concise explanation, key steps or a verifiable derivation rather than treating hidden internal reasoning as evidence.

5. **Write prompts for summarisation, translation and documented code.**

   **Answer:** Summarisation prompt: “Summarise the supplied passage in five bullet points; preserve key facts and do not add information.” Translation prompt: “Translate the following text into formal Hindi; preserve names, numbers and technical terms, and flag ambiguous phrases.” Code prompt: “Write a Python function that [task], include input validation, clear comments and a short example; explain time complexity and provide tests for normal and edge cases.”
